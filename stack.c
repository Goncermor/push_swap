/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   stack.c                                           :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: username <username@student.42tokyo.jp>    #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/12/02 12:26:09 by username         #+#    #+#              */
/*   Updated: 2026/12/03 15:55:52 by username        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "stack.h"
#include <stdlib.h>

bool	append_node(int num, t_stack *const stack)
{
	t_node	*node;

	if (stack == NULL)
		return (false);
	node = malloc(sizeof(t_node));
	if (node == NULL)
		return (false);
	node->num = num;
	node->next = NULL;
	stack->size++;
	if (stack->first == NULL)
	{
		node->prev = NULL;
		stack->first = node;
		stack->last = node;
	}
	else
	{
		node->prev = stack->last;
		stack->last->next = node;
		stack->last = node;
	}
	return (true);
}

void	stack_free(t_stack *const stack)
{
	t_node	*node;

	while (stack->first != NULL)
	{
		node = stack->first;
		stack->first = stack->first->next;
		free(node);
	}
	stack->first = NULL;
	stack->last = NULL;
	stack->size = 0;
}

bool	contains(const t_stack *const stack, int num)
{
	t_node	*node;

	if (stack == NULL)
		return (false);
	node = stack->first;
	while (node != NULL)
	{
		if (node->num == num)
			return (true);
		node = node->next;
	}
	return (false);
}
