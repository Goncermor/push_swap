/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   swap.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: halin <halin@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 11:19:01 by gcerto-m          #+#    #+#             */
/*   Updated: 2026/12/09 17:13:29 by halin            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "stack.h"
#include "libft/libft.h"

// TODO: Find a less confusing way of swapping two nodes.

static void	swap(t_stack *stack)
{
	t_node	*node;

	node = stack->first;
	stack->first = stack->first->next;
	stack->first->prev = NULL;
	node->prev = stack->first;
	node->next = stack->first->next;
	stack->first->next = node;
}

void	sa(t_stack *stack_a, bool bench)
{
	swap(stack_a);
	if (bench == true)
		ft_putstr_fd("sa\n", 1);
}

void	sb(t_stack *stack_b, bool bench)
{
	swap(stack_b);
	if (bench == true)
		ft_putstr_fd("sb\n", 1);
}

void	ss(t_stack *stack_a, t_stack *stack_b, bool bench)
{
	swap(stack_a);
	swap(stack_b);
	if (bench == true)
		ft_putstr_fd("ss\n", 1);
}
