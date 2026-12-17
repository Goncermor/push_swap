/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: halin <halin@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 11:20:09 by gcerto-m          #+#    #+#             */
/*   Updated: 2026/12/11 18:29:33 by halin            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "stack.h"
#include "libft/libft.h"

static void	push(t_stack *const stack_src, t_stack *const stack_dst)
{
	t_node	*node;

	node = stack_src->first;
	stack_src->first = node->next;
	if (stack_src->first == NULL)
		stack_src->last = NULL;
	else
		stack_src->first->prev = NULL;
	stack_src->size--;
	node->prev = NULL;
	node->next = stack_dst->first;
	if (stack_dst->first == NULL)
		stack_dst->last = node;
	else
		stack_dst->first->prev = node;
	stack_dst->first = node;
	stack_dst->size++;
}

void	pa(t_state *const st)
{
	push(&st->stack_b, &st->stack_a);
	if (st->bench == true)
		st->pa++;
	ft_putstr_fd("pa\n", STDOUT);
}

void	pb(t_state *const st)
{
	push(&st->stack_a, &st->stack_b);
	if (st->bench == true)
		st->pb++;
	ft_putstr_fd("pb\n", STDOUT);
}
