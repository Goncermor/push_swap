/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   medium_bucket.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: halin <halin@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/11 17:01:20 by gcerto-m          #+#    #+#             */
/*   Updated: 2026/12/11 18:38:24 by halin            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "stack.h"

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
	groups = 0;
	while (groups < a->size / groups)
		groups++;
	// get the interval
	distance = (max_node->num - min_node->num) / groups;
	return (distance);
}

void	medium_algo_bucket(t_stack *a, t_stack *b, bool bench, s_bench_count *bench_count)
{
	t_node	*max_node;
	t_node	*min_node;

	//bucket_start markes the begining the of bucket range, vice versa
	int		bucket_end;
	int		bucket_start;
	int		distance;

	if (!a || !a->first || !a->first->next)
		return ;
	max_node = max_min(a, 1);
	min_node = max_min(a, 0);
	bucket_end = max_node->num - 0;
	distance = count_distance(a);
	bucket_start = max_node->num - distance;
	//it is the end of sorting into buckets when bucket_distance is expanded to cover all.
	while (bucket_start >= 0)
	{
		// the condition for stop rotating is when the head of list is within the range of previous bucket
		while (a->first->num < bucket_end)
		{
			//need to sort from the biggest bucket
			if ((a->first->num <= bucket_end) && (a->first->num >= bucket_start))
				pb(a, b, bench, bench_count);
			ra(a, bench, bench_count);
		}
		//push from stack b the largest node back;
		while (b->size > 0)
		{
			max_node = max_min(b, 1);
			if (b->first == max_node)
				pa(b, a, bench, bench_count);
			rb(b, bench, bench_count);
		}
		//rotate the sorted bucket to the back
		while ((a->first->num <= bucket_end) && (a->first->num >= bucket_start))
			ra(a, bench, bench_count);
		bucket_end = bucket_start;
		bucket_start -= distance;
	}
}
