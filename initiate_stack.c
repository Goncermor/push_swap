/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   initiate_stack.c                                  :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: gcerto-m <gcerto-m@student.42porto.com>   #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/12/03 11:54:30 by gcerto-m         #+#    #+#              */
/*   Updated: 2026/12/03 11:54:30 by gcerto-m        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "stack.h"
#include <stdlib.h>

void	*clean_stack(t_stack *a)
{
	t_node	*current;
	t_node	*next;

	if (!a)
		return (NULL);
	current = a->start_node;
	while (current)
	{
		next = current->next;
		free(current);
		current = next;
	}
	free(a);
	return (NULL);
}

t_stack	*initiate_stack(char **argv, int argc, int start_index)
{
	t_stack	*a;
	t_node	*iterating;
	int		i;

	a = malloc(sizeof(t_stack));
	if (!a)
		return (NULL);
	iterating = malloc(sizeof(t_node));
	if (!iterating)
		return (free(a), NULL);
	//the first two arguments are ./a.out and difficulty flag --simple,
	// but since the flag is optional, we need to state it in main//
	a->start_node = iterating;
	a->end_node = NULL;
	i = start_index;
	iterating->prev = NULL;
	iterating->next = NULL;
	while (i < argc)
	{
		//cant use atoi, so we need ro implement it oursleves//
		iterating->number = atoi(argv[i]);
		if (i == argc - 1)
		{
			iterating->next = NULL;
			break ;
		}
		iterating->next = malloc(sizeof(t_node));
		if (!iterating->next)
			return (clean_stack(a));
		iterating->next->prev = iterating;
		iterating = iterating->next;
		i++;
	}
	a->end_node = iterating;
	return (a);
}

//int	main(int argc, char **argv)
//{
//	t_stack	*a;
//
//	a = malloc(sizeof(t_stack));
//	a = initiate_stack(argv, argc, 1);
//	while (a->start_node)
//	{
//		printf("%d\n", a->start_node->number);
//		a->start_node = a->start_node->next;
//	}
//}
