/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   medium_bucket.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: halin <halin@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/11 17:01:20 by gcerto-m          #+#    #+#             */
/*   Updated: 2026/12/16 20:50:27 by halin            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include "sort.h"
#include "stack.h"

// Sets the distance between the first and last nodes of the bucket.
static void	count_distance(t_bucket *const bucket, const t_stack *const a)
{
	unsigned long	groups;
	t_node			*max_node;
	t_node			*min_node;

	max_node = max_min(a, 1);
	min_node = max_min(a, 0);
	groups = 1;
	while (groups < a->size / groups)
		groups++;
	bucket->distance = (max_node->num - min_node->num) / groups;
}

// Initilize bucket with the first bucked .
static void	init_bucket(t_bucket *const bucket, const t_stack *const a)
{
	ft_bzero(bucket, sizeof(t_bucket));
	bucket->bucket_end = max_min(a, 1)->num;
	count_distance(bucket, a);
	bucket->bucket_start = bucket->bucket_end - bucket->distance;
	bucket->remaining = a->size;
	bucket->to_scan = a->size;
}

// push everything back
static void	push_b_to_a(t_state *const st)
{
	while (st->stack_b.size > 0)
	{
		if (st->stack_b.first == max_min(&st->stack_b, 1))
			pa(st);
		else
			rb(st);
	}
}

// Rotate a till the first node of last sorted bucket appears
static void	restoring_a_sequence(t_bucket *const bucket, t_state *const st)
{
	bucket->remaining -= bucket->sorted;
	bucket->sorted = 0;
	if (bucket->remaining == 0)
		return ;
	bucket->to_scan = st->stack_a.size - bucket->remaining;
	while (bucket->to_scan > 0)
	{
		ra(st);
		bucket->to_scan--;
	}
	bucket->to_scan = bucket->remaining;
}

// Sorts by dividing into buckets and sorting them individually.
void	medium_algo_bucket(t_state *const st)
{
	t_bucket	bucket;

	st->cmplx = COMPLEXITY_N_SQRT_N;
	if (!st->stack_a.first || !st->stack_a.first->next)
		return ;
	init_bucket(&bucket, &st->stack_a);
	while (bucket.remaining > 0)
	{
		while (bucket.to_scan > 0)
		{
			if (st->stack_a.first->num <= bucket.bucket_end
				&& st->stack_a.first->num >= bucket.bucket_start)
			{
				pb(st);
				bucket.sorted++;
			}
			else
				ra(st);
			bucket.to_scan--;
		}
		push_b_to_a(st);
		restoring_a_sequence(&bucket, st);
		bucket.bucket_end = bucket.bucket_start;
		bucket.bucket_start -= bucket.distance;
	}
}
