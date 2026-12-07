/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: halin <halin@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 11:20:09 by gcerto-m          #+#    #+#             */
/*   Updated: 2026/12/07 16:15:43 by halin            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "stack.h"
#include "libft/libft.h"

void	pa(t_stack *stack_b, t_stack *stack_a, t_node **start_b, t_node **start_a)
{
	t_node	*node;

	node = stack_b->first;
	stack_b->first = node->next;
	if (stack_b->first == NULL)
		stack_b->last = NULL;
	else
		stack_b->first->prev = NULL;
	node->prev = NULL;
	node->next = stack_a->first;
	if (stack_a->first == NULL)
		stack_a->last = node;
	else
		stack_a->first->prev = node;
	stack_a->first = node;
	*start_a = stack_a->first;
	*start_b = stack_b->first;
	stack_b->size--;
	stack_a->size++;
	ft_putstr_fd("pa\n", 1);
}
//node from a to b
void	pb(t_stack *stack_a, t_stack *stack_b, t_node **start_a, t_node **start_b)
{
	t_node	*node;

	node = stack_a->first;
	stack_a->first = node->next;
	if (stack_a->first == NULL)
		stack_a->last = NULL;
	else
		stack_a->first->prev = NULL;
	node->prev = NULL;
	node->next = stack_b->first;
	if (stack_b->first == NULL)
		stack_b->last = node;
	else
		stack_b->first->prev = node;
	stack_b->first = node;
	stack_b->size++;
	stack_a->size--;
	*start_a = stack_a->first;
	*start_b = stack_b->first;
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