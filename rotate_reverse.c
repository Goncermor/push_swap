/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rotate_reverse.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: halin <halin@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/11 16:48:50 by gcerto-m          #+#    #+#             */
/*   Updated: 2026/12/11 18:11:44 by halin            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "stack.h"
#include "libft/libft.h"

static void	rotate_reverse(t_stack *const stack)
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

void	rra(t_state *const st)
{
	rotate_reverse(&st->stack_a);
	if (st->bench == true)
		st->rra++;
	ft_putstr_fd("rra\n", STDOUT);
}

void	rrb(t_state *const st)
{
	rotate_reverse(&st->stack_b);
	if (st->bench == true)
		st->rrb++;
	ft_putstr_fd("rrb\n", STDOUT);
}

void	rrr(t_state *const st)
{
	rotate_reverse(&st->stack_a);
	rotate_reverse(&st->stack_b);
	if (st->bench == true)
		st->rrr++;
	ft_putstr_fd("rrr\n", STDOUT);
}
