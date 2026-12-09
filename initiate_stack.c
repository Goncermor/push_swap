/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   initiate_stack.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: halin <halin@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 11:54:30 by gcerto-m          #+#    #+#             */
/*   Updated: 2026/12/07 11:12:59 by halin            ###   ########.fr       */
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
	current = a->first;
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
	// the first two arguments are ./a.out and difficulty flag --simple,
	// but since the flag is optional, we need to state it in main//
	a->first = iterating;
	a->last = NULL;
	i = start_index;
	iterating->prev = NULL;
	iterating->next = NULL;
	while (i < argc)
	{
		// cant use atoi, so we need to implement it oursleves//
		iterating->num = atoi(argv[i]);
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
	a->last = iterating;
	return (a);
}

/* int	main(int argc, char **argv)
{
	t_stack	*a;

	a = malloc(sizeof(t_stack));
	a = initiate_stack(argv, argc, 1);
	while (a->first)
	{
		printf("%d\n", a->first->num);
		a->first = a->first->next;
	}
} */
