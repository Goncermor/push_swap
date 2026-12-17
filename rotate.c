/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   rotate.c                                          :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: gcerto-m <gcerto-m@student.42porto.com>   #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/12/11 16:49:30 by gcerto-m         #+#    #+#              */
/*   Updated: 2026/12/13 16:32:48 by gcerto-m        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "libft/libft.h"
#include "stack.h"

// both ra and rb will use this function//

static void	rotate(t_stack *const stack)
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

void	ra(t_state *const st)
{
	rotate(&st->stack_a);
	if (st->bench == true)
		st->ra++;
	ft_putstr_fd("ra\n", STDOUT);
}

void	rb(t_state *const st)
{
	rotate(&st->stack_b);
	if (st->bench == true)
		st->rb++;
	ft_putstr_fd("rb\n", STDOUT);
}

void	rr(t_state *const st)
{
	rotate(&st->stack_a);
	rotate(&st->stack_b);
	if (st->bench == true)
		st->rr++;
	ft_putstr_fd("rr\n", STDOUT);
}
