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

static void	push(t_stack *stack_src, t_stack *stack_dst)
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

void	pa(t_state *st)
{
	push(st->sb, st->sa);
	if (st->bench == true)
		st->pa++;
	ft_putstr_fd("pa\n", 1);
}

void	pb(t_state *st)
{
	push(st->sa, st->sb);
	if (st->bench == true)
		st->pb++;
	ft_putstr_fd("pb\n", 1);
}

/* int main(int argc, char **argv)
{
	t_stack *a;
	t_stack *b;

	a = malloc(sizeof(t_stack));
	b = malloc(sizeof(t_stack));

	a = initiate_stack(argv, argc, 1);
	pb(a, b);
	while (a->first)
	{
		printf("%d\n", a->first->num);
		a->first = a->first->next;
	}
	printf("%d", b->first->num);
} */
