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

void	sort_three(t_stack *a, bool bench, t_bench_count *bench_count)
{
	const t_node	*x = a->first;
	const t_node	*y = a->first->next;
	const t_node	*z = a->first->next->next;

	while (x->num > y->num || y->num > z->num)
	{
		if (x->num > y->num && z != max_min(a, 1) && x != max_min(a, 1))
			sa(a, bench, bench_count);
		if (z == max_min(a, 0))
			rra(a, bench, bench_count);
		if (x == max_min(a, 1))
			ra(a, bench, bench_count);
		if (y->num > z->num)
			sa(a, bench, bench_count);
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
