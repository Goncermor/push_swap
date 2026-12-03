/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   stack.c                                           :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: gcerto-m <gcerto-m@student.42porto.com>   #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/12/02 12:26:09 by gcerto-m         #+#    #+#              */
/*   Updated: 2026/12/02 12:26:09 by gcerto-m        ###   ########.fr        */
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

t_stack	*create_stack(void)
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

void	free_stack(t_stack *stack)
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
