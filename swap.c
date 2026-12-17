/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   swap.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: halin <halin@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 11:19:01 by gcerto-m          #+#    #+#             */
/*   Updated: 2026/12/11 18:31:02 by halin            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "stack.h"
#include "libft/libft.h"

// TODO: Find a less confusing way of swapping two nodes.

static void	swap(t_stack *const stack)
{
	t_node	*node;

	node = stack->first;
	stack->first = stack->first->next;
	stack->first->prev = NULL;
	node->prev = stack->first;
	node->next = stack->first->next;
	stack->first->next = node;
}

void	sa(t_state *const st)
{
	swap(&st->stack_a);
	if (st->bench == true)
		st->sa++;
	ft_putstr_fd("sa\n", STDOUT);
}

void	sb(t_state *const st)
{
	swap(&st->stack_b);
	if (st->bench == true)
		st->sb++;
	ft_putstr_fd("sb\n", STDOUT);
}

void	ss(t_state *const st)
{
	swap(&st->stack_a);
	swap(&st->stack_b);
	if (st->bench == true)
		st->ss++;
	ft_putstr_fd("ss\n", STDOUT);
}
