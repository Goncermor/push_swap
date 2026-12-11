/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   rotate_reverse.c                                  :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: gcerto-m <gcerto-m@student.42porto.com>   #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/12/11 16:48:50 by gcerto-m         #+#    #+#              */
/*   Updated: 2026/12/11 16:48:50 by gcerto-m        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "stack.h"
#include "libft/libft.h"

static void	rotate_reverse(t_stack *stack)
{
	t_node	*end;
	t_node	*start;

	if (!stack || !stack->first || !stack->first->next)
		return ;
	end = stack->last;
	start = stack->first;
	start->prev = end;
	start->prev->next = start;
	start = start->prev;
	end = end->prev;
	stack->first = start;
	stack->last = end;
	start->prev = NULL;
	end->next = NULL;
}

void	rra(t_stack *stack_a, bool bench)
{
	rotate_reverse(stack_a);
	if (bench == false)
		ft_putstr_fd("rra\n", 1);
}

void	rrb(t_stack *stack_b, bool bench)
{
	rotate_reverse(stack_b);
	if (bench == false)
		ft_putstr_fd("rrb\n", 1);
}

void	rrr(t_stack *stack_a, t_stack *stack_b, bool bench)
{
	rotate_reverse(stack_a);
	rotate_reverse(stack_b);
	if (bench == false)
		ft_putstr_fd("rrr\n", 1);
}
/*
int	main(int argc, char **argv)
{
t_stack *a;
a = malloc(sizeof(t_stack));
a = initiate_stack(argv, argc, 1);
a = rotate_reverse(a);
while (a->first)
{
printf("%d\n", a->first->num);
a->first = a->first->next;
}
} */
