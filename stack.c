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

//bool	append_node(int num, t_stack *stack)
//{
//	t_node	*node;
//
//	if (stack == NULL)
//		return ;
//	node = malloc(sizeof(t_node));
//	if (node == NULL)
//		return (false);
//	node->num = num;
//	node->next = NULL;
//	stack->size++;
//	if (stack->first == NULL)
//	{
//		node->prev = NULL;
//		stack->first = node;
//		stack->last = node;
//	}
//	else
//	{
//		node->prev = stack->last;
//		stack->last->next = node;
//		stack->last = node;
//	}
//	return (true);
//}

t_stack	*stack_init(void)
{
	t_stack	*stack;

	stack = malloc(sizeof(t_stack));
	if (stack == NULL)
		return (NULL);
	stack->first = NULL;
	stack->last = NULL;
	stack->size = 0;
	return (stack);
}

void	stack_free(t_stack *stack)
{
	t_node	*node;

	if (stack == NULL)
		return ;
	while (stack->first != NULL)
	{
		node = stack->first;
		stack->first = stack->first->next;
		free(node);
	}
	free(stack);
}

bool	contains(t_stack *stack, int num)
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

t_node	*get_index(unsigned int index, t_stack *stack)
{
	t_node	*node;

	node = stack->first;
	while (node->next != NULL)
	{
		if (index == 0)
			return (node);
		node = node->next;
		index--;
	}
	return (NULL);
}
