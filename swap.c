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

void	sa(t_stack *stack_a, bool bench, t_bench_count *bench_count)
{
	swap(stack_a);
	if (bench == true)
	{
		bench_count->sa++;
		bench_count->total_ops++;
	}
	if (bench == false)
		ft_putstr_fd("sa\n", 1);
}

void	sb(t_stack *stack_b, bool bench, t_bench_count *bench_count)
{
	swap(stack_b);
	if (bench == true)
	{
		bench_count->sb++;
		bench_count->total_ops++;
	}
	if (bench == false)
		ft_putstr_fd("sb\n", 1);
}

void	ss(t_stack *stack_a, t_stack *stack_b, bool bench,
			t_bench_count *bench_count)
{
	swap(stack_a);
	swap(stack_b);
	if (bench == true)
	{
		bench_count->ss++;
		bench_count->total_ops++;
	}
	if (bench == false)
		ft_putstr_fd("ss\n", 1);
}
