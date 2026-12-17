/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   simple_selection.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: halin <halin@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/15 21:43:23 by halin             #+#    #+#             */
/*   Updated: 2026/12/16 20:18:38 by halin            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "sort.h"
#include "stack.h"
#include <stddef.h>

t_node	*max_min(const t_stack *const a, int max_or_min)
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

static void	sort_three(t_state *const st)
{
	t_node	*x;
	t_node	*y;
	t_node	*z;

	x = st->stack_a.first;
	y = st->stack_a.first->next;
	z = st->stack_a.first->next->next;
	while (x->num > y->num || y->num > z->num)
	{
		if (x->num > y->num
			&& z != max_min(&st->stack_a, 1)
			&& x != max_min(&st->stack_a, 1))
			sa(st);
		else if (z == max_min(&st->stack_a, 0))
			rra(st);
		else if (x == max_min(&st->stack_a, 1))
			ra(st);
		else if (y->num > z->num)
			sa(st);
		x = st->stack_a.first;
		y = st->stack_a.first->next;
		z = st->stack_a.first->next->next;
	}
}

void	simple_selection_sort(t_state *const st)
{
	st->cmplx = COMPLEXITY_N_SQUARED;
	if (!st->stack_a.first)
		return ;
	while (st->stack_a.size > 3)
	{
		while (st->stack_a.first != max_min(&st->stack_a, 0))
			ra(st);
		pb(st);
	}
	if (st->stack_a.size == 3)
		sort_three(st);
	if (st->stack_a.size == 2)
	{
		if (st->stack_a.first->num > st->stack_a.first->next->num)
			sa(st);
		else
			return ;
	}
	while (st->stack_b.size > 0)
		pa(st);
}
