/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   push.c                                            :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: gcerto-m <gcerto-m@student.42porto.com>   #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/12/02 11:20:09 by gcerto-m         #+#    #+#              */
/*   Updated: 2026/12/02 11:21:18 by gcerto-m        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "stack.h"
#include "libft/libft.h"

void	pa(t_stack *stack_b, t_stack *stack_a, bool bench)
{
	t_node	*node;

	node = stack_b->first;
	stack_b->first = node->next;
	if (stack_b->first == NULL)
		stack_b->last = NULL;
	else
		stack_b->first->prev = NULL;
	stack_b->size--;
	node->prev = NULL;
	node->next = stack_a->first;
	if (stack_a->first == NULL)
		stack_a->last = node;
	else
		stack_a->first->prev = node;
	stack_a->first = node;
	stack_a->size++;
	if (bench == true)
		ft_putstr_fd("pa\n", 1);
}

void	pb(t_stack *stack_a, t_stack *stack_b, bool bench)
{
	t_node	*node;

	node = stack_a->first;
	stack_a->first = node->next;
	if (stack_a->first == NULL)
		stack_a->last = NULL;
	else
		stack_a->first->prev = NULL;
	stack_a->size--;
	node->prev = NULL;
	node->next = stack_b->first;
	if (stack_b->first == NULL)
		stack_b->last = node;
	else
		stack_b->first->prev = node;
	stack_b->first = node;
	stack_b->size--;
	if (bench == true)
		ft_putstr_fd("pb\n", 1);
}
