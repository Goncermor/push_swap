/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   simple_insertion.c                                :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: gcerto-m <gcerto-m@student.42porto.com>   #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/12/11 16:58:43 by gcerto-m         #+#    #+#              */
/*   Updated: 2026/12/11 16:58:43 by gcerto-m        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "stack.h"

void	reset_max(t_stack *stack_b, bool bench)
{
	t_node	*max_node;
	t_node	*iterating;

	if (!stack_b || !stack_b->first)
		return ;
	iterating = stack_b->first;
	max_node = iterating;
	while (iterating)
	{
		if (iterating->num > max_node->num)
			max_node = iterating;
		iterating = iterating->next;
	}
	while (stack_b->first != max_node)
		print_rb(stack_b, bench);
}

void	simple_insertion_sort(t_stack *stack_a, t_stack *stack_b, bool bench)
{
	t_node	*iterating_b;

	if (!stack_a || !stack_a->first || !stack_a->first->next)
		return ;
	//put the sorted one in stack_b//
	if (stack_a->first->num > stack_a->first->next->num)
		sa(stack_a, bench);
	pb(stack_a, stack_b, bench);
	pb(stack_a, stack_b, bench);
	//sort stack_b from large to small//
	if (stack_b->first->num < stack_b->first->next->num)
		sb(stack_b, bench);
	while (stack_a->first)
	{
		iterating_b = stack_b->first;
		//compare the next key(head of stack_a) with nodes in stack_b for placement//
		while (iterating_b)
		{
			if (stack_a->first)
			{
				if (stack_a->first->num > iterating_b->num)
					break ;
			}
			iterating_b = iterating_b->next;
		}
		//if the key is the smallest, push and rotate//
		if (iterating_b == NULL)
		{
			pb(stack_a, stack_b, bench);
			rb(stack_b, bench);
		}
		//otherwise rotate stack_b till the next smaller one appear at the head of stack_b//
		else
		{
			//? need to find the largest node that is smaller than it?
			//! not needed, cause stack_b is already sorted from big to small, so we only need to find the max number to rotat back to be the head //
			//reset the max node to be the head//
			reset_max(stack_b, bench);
			//reset stack_b->first to be the head//
			iterating_b = stack_b->first;
			//to find the right place(before its maximum smaller node) to insert the node
			while (stack_a->first->num < stack_b->first->num)
				rb(stack_b, bench);
			pb(stack_a, stack_b, bench);
		}
		reset_max(stack_b, bench);
		//now stack_b should be sorted big to small, lets transport it back to stack_a
	}
	while (stack_b->size != 0)
		pa(stack_b, stack_a, bench);
}

/* int	main(int argc, char **argv)
{
t_stack *a;
t_stack *b;
a = malloc(sizeof(t_stack));
a = initiate_stack(argv, argc, 1);

while (a->first)
{
printf("%d\n", a->first->num);
a->first = a->first->next;
}

a = initiate_stack(argv, argc, 1);
b = create_stack();
simple_insertion_sort(a, b);
while (a->first)
{
printf("%d\n", a->first->num);
a->first = a->first->next;
}
} */
