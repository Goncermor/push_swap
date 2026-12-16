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

void	count_distance(t_bucket *bucket, t_stack *a)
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

void	init_bucket(t_bucket *bucket, t_stack *a)
{
	ft_bzero(bucket, sizeof(t_bucket));
	bucket->bucket_end = max_min(a, 1)->num;
	count_distance(bucket, a);
	bucket->bucket_start = bucket->bucket_end - bucket->distance;
	bucket->remaining = a->size;
	bucket->to_scan = a->size;
}

void	push_b_to_a(t_stack *a, t_stack *b, bool bench,
		t_bench_count *bench_count)
{
	while (b->size > 0)
	{
		if (b->first == max_min(b, 1))
			pa(b, a, bench, bench_count);
		else
			rb(b, bench, bench_count);
	}
}

void	restoring_a_sequence(t_bucket *bucket, t_stack *a, bool bench,
		t_bench_count *bench_count)
{
	bucket->remaining -= bucket->sorted;
	bucket->sorted = 0;
	if (bucket->remaining == 0)
		return ;
	bucket->to_scan = a->size - bucket->remaining;
	while (bucket->to_scan > 0)
	{
		ra(a, bench, bench_count);
		bucket->to_scan--;
	}
	bucket->to_scan = bucket->remaining;
}

void	medium_algo_bucket(t_stack *a, t_stack *b, bool bench,
		t_bench_count *bench_count)
{
	t_bucket	bucket;

	if (!a || !a->first || !a->first->next)
		return ;
	init_bucket(&bucket, a);
	while (bucket.remaining > 0)
	{
		while (bucket.to_scan > 0)
		{
			if (a->first->num <= bucket.bucket_end
				&& a->first->num >= bucket.bucket_start)
			{
				pb(a, b, bench, bench_count);
				bucket.sorted++;
			}
			else
				ra(a, bench, bench_count);
			bucket.to_scan--;
		}
		push_b_to_a(a, b, bench, bench_count);
		restoring_a_sequence(&bucket, a, bench, bench_count);
		bucket.bucket_end = bucket.bucket_start;
		bucket.bucket_start -= bucket.distance;
	}
}
