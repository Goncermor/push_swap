/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   simple_selection.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: halin <halin@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/15 21:43:23 by halin             #+#    #+#             */
/*   Updated: 2026/12/15 21:43:28 by halin            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "sort.h"
#include "stack.h"

static t_node	*max_min(t_stack *a, int max_or_min)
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

static void	sort_three(t_stack *a, bool bench, t_bench_count *bench_count)
{
	t_node	*x;
	t_node	*y;
	t_node	*z;

	x = a->first;
	y = a->first->next;
	z = a->first->next->next;
	while (x->num > y->num || y->num > z->num)
	{
		if (x->num > y->num && z != max_min(a, 1) && x != max_min(a, 1))
			sa(a, bench, bench_count);
		else if (z == max_min(a, 0))
			rra(a, bench, bench_count);
		else if (x == max_min(a, 1))
			ra(a, bench, bench_count);
		else if (y->num > z->num)
			sa(a, bench, bench_count);
		x = a->first;
		y = a->first->next;
		z = a->first->next->next;
	}
}

void	simple_selection_sort(t_stack *a, t_stack *b, bool bench,
		t_bench_count *bench_count)
{
	if (!a || !a->first)
		return ;
	while (a->size > 3)
	{
		while (a->first != max_min(a, 0))
			ra(a, bench, bench_count);
		pb(a, b, bench, bench_count);
	}
	if (a->size == 3)
		sort_three(a, bench, bench_count);
	if (a->size == 2)
	{
		if (a->first->num > (a->first->next)->num)
			sa(a, bench, bench_count);
		else
			return ;
	}
	while (b->size > 0)
		pa(b, a, bench, bench_count);
}
