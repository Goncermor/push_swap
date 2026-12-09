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

void	sa(t_stack *stack_a, bool bench)
{
	t_node	*node;

	node = stack_a->first;
	stack_a->first = stack_a->first->next;
	stack_a->first->prev = NULL;
	node->prev = stack_a->first;
	node->next = stack_a->first->next;
	stack_a->first->next = node;
	if (bench == true)
		ft_putstr_fd("sa\n", 1);
}

void	sb(t_stack *stack_b, bool bench)
{
	t_node	*node;

	node = stack_b->first;
	stack_b->first = stack_b->first->next;
	stack_b->first->prev = NULL;
	node->prev = stack_b->first;
	node->next = stack_b->first->next;
	stack_b->first->next = node;
	if (bench == true)
		ft_putstr_fd("sb\n", 1);
}

void	ss(t_stack *stack_a, t_stack *stack_b, bool bench)
{
	t_node	*node;

	node = stack_a->first;
	stack_a->first = stack_a->first->next;
	stack_a->first->prev = NULL;
	node->prev = stack_a->first;
	node->next = stack_a->first->next;
	stack_a->first->next = node;
	node = stack_b->first;
	stack_b->first = stack_b->first->next;
	stack_b->first->prev = NULL;
	node->prev = stack_b->first;
	node->next = stack_b->first->next;
	stack_b->first->next = node;
	if (bench == true)
		ft_putstr_fd("ss\n", 1);
}
