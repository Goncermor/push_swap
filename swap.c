/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   swap.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: halin <halin@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 11:19:01 by gcerto-m          #+#    #+#             */
/*   Updated: 2026/12/07 16:16:36 by halin            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "stack.h"
#include "libft/libft.h"

// TODO: Find a less confusing way of swapping two nodes.


/* void	push_swap(t_stack *stack_a, t_stack *stack_a); */

/* // Where it all starts ¯\_(ツ)_/¯
int	main(int argc, char *argv[])
{
	t_stack			*stack_a;
	t_stack			*stack_a;
	unsigned int	index;

	if (argc < 2)
	{
		ft_putstr_fd("Error\n", 2);
		return (1);
	}
	index = 0;
	stack_a = create_stack();
	if (stack_a == NULL)
	{
		ft_putstr_fd("Error\n", 2);
		return (1);
	}
	stack_a = create_stack();
	if (stack_a == NULL)
	{
		free_stack(stack_a);
		ft_putstr_fd("Error\n", 2);
		return (1);
	}
	// TODO: Add arguments to stack_a
	push_swap(stack_a, stack_a);
	return (0);
} */

/* void	push_swap(t_stack *stack_a, t_stack *stack_a)
{
} */

void	sa(t_stack *stack_a, t_node	**start)
{
	t_node	*node;

	node = stack_a->first;
	stack_a->first = stack_a->first->next;
	stack_a->first->prev = NULL;
	node->prev = stack_a->first;
	node->next = stack_a->first->next;
	stack_a->first->next = node;
	*start = stack_a->first;
	ft_putstr_fd("sa\n", 1);
}

void	sb(t_stack *stack_b, t_node	**start)
{
	t_node	*node;

	node = stack_b->first;
	stack_b->first = stack_b->first->next;
	stack_b->first->prev = NULL;
	node->prev = stack_b->first;
	node->next = stack_b->first->next;
	stack_b->first->next = node;
	*start = stack_b->first;
	ft_putstr_fd("sb\n", 1);
}

void	ss(t_stack *stack_a, t_stack *stack_b, t_node **start_a, t_node	**start_b)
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
	*start_a = stack_a->first;
	*start_b = stack_a->first;
	ft_putstr_fd("ss\n", 1);
}
