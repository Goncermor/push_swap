/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   rotate.c                                          :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: gcerto-m <gcerto-m@student.42porto.com>   #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/12/11 16:49:30 by gcerto-m         #+#    #+#              */
/*   Updated: 2026/12/11 16:49:30 by gcerto-m        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "libft/libft.h"
#include "stack.h"

// both ra and rb will use this function//
static void	rotate(t_stack *stack)
{
	t_node	*end;
	t_node	*start;

	if (!stack || !stack->first || !stack->first->next)
		return ;
	end = stack->last;
	start = stack->first;
	stack->first = start->next;
	stack->first->prev = NULL;
	end->next = start;
	stack->last = start;
	start->prev = end;
	start->next = NULL;
}

void	ra(t_stack *stack_a, bool bench)
{
	rotate(stack_a);
	if (bench == false)
		ft_putstr_fd("ra\n", 1);
}

void	rb(t_stack *stack_b, bool bench)
{
	rotate(stack_b);
	if (bench == false)
		ft_putstr_fd("rb\n", 1);
}

void	rr(t_stack *stack_a, t_stack *stack_b, bool bench)
{
	rotate(stack_a);
	rotate(stack_b);
	if (bench == false)
		ft_putstr_fd("rr\n", 1);
}
/*
int	main(int argc, char **argv)
{
t_stack *a;
a = malloc(sizeof(t_stack));
a = initiate_stack(argv, argc, 1);
a = print_ra(a);
while (a->first)
{
printf("%d\n", a->first->num);
a->first = a->first->next;
}
} */
