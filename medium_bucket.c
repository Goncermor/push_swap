/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   medium_bucket.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: halin <halin@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/11 17:01:20 by gcerto-m          #+#    #+#             */
/*   Updated: 2026/12/14 21:57:51 by halin            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "stack.h"
#include "sort.h"
#include "libft.h"

t_node	*max_min(t_stack *a, int max_or_min)
{
	t_node	*max_min_node;
	t_node	*iterating;

	if (!a || !a->first)
		return (NULL);
	iterating = a->first;
	max_min_node = iterating;
	while (iterating)
	{
		if (max_or_min == 1)
		{
			if (iterating->num > max_min_node->num)
				max_min_node = iterating;
		}
		else if (max_or_min == 0)
		{
			if (iterating->num < max_min_node->num)
				max_min_node = iterating;
		}
		iterating = iterating->next;
	}
	return (max_min_node);
}

int	count_distance(t_stack *a)
{
	unsigned long	groups;
	t_node			*max_node;
	t_node			*min_node;
	int				distance;

	max_node = max_min(a, 1);
	min_node = max_min(a, 0);
	groups = 1;
	while (groups < a->size / groups)
		groups++;
	// get the interval
	distance = (max_node->num - min_node->num) / groups;
	return (distance);
}


void	medium_algo_bucket(t_stack *a, t_stack *b, bool bench,
	t_bench_count *bench_count)
{
	t_counter counter;
	int		bucket_end;
	int		bucket_start;
	int		distance;

	ft_bzero(&counter, sizeof(t_counter));
	if (!a || !a->first || !a->first->next)
		return ;
	bucket_end = max_min(a, 1)->num - 0;
	distance = count_distance(a);
	bucket_start = max_min(a, 1)->num - distance;
	counter.remaining = a->size;
	while (counter.remaining > 0)
	{
		counter.sorted = 0;
		counter.to_scan = counter.remaining;
		while (counter.to_scan > 0)
		{
			if (a->first->num <= bucket_end && a->first->num >= bucket_start)
			{
				pb(a, b, bench, bench_count);
				counter.sorted++;
			}
			else 
				ra(a, bench, bench_count);
			counter.to_scan--;
		}
		while (b->size > 0)
		{
			if (b->first == max_min(b, 1))
				pa(b, a, bench, bench_count);
			rb(b, bench, bench_count);
		}
		counter.remaining -= counter.sorted;
		if (counter.remaining == 0)
			break ;
		counter.to_scan = a->size - counter.remaining;
		while (counter.to_scan > 0)
		{
			ra(a, bench, bench_count);
			counter.to_scan--;
		}
		bucket_end = bucket_start;
		bucket_start -= distance;
	}
}
