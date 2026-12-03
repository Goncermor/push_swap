/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   rotate_reverse.c                                  :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: gcerto-m <gcerto-m@student.42porto.com>   #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/12/03 12:45:16 by gcerto-m         #+#    #+#              */
/*   Updated: 2026/12/03 12:45:16 by gcerto-m        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "stack.h"

/* void *clean_stack(t_stack *a)
{
t_node *current;
t_node *next;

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

t_stack *initiate_stack(char **argv, int argc, int start_index)
{
t_stack *a;
t_node *iterating;
int i;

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
} */

t_stack	*rotate_reverse(t_stack *a)
{
	t_node	*start;
	t_node	*end;

	//safty check of the stack//
	if (!a || !a->first || !a->first->next)
		return (a);
	end = a->first;
	start = a->last;
	//deal wit the head link//
	start->prev = end;
	start->prev->next = start;
	start = start->prev;
	//deal with the end link//
	end = end->prev;
	//reset the stack//
	a->first = start;
	a->last = end;
	//set the null//
	start->prev = NULL;
	end->next = NULL;
	return (a);
}

void	rotate_reverse_all(t_stack **a, t_stack **b)
{
	rotate_reverse(&a);
	rotate_reverse(&b);
}

/* int main(int argc, char **argv)
{
t_stack *a;
a = malloc(sizeof(t_stack));
a = initiate_stack(argv, argc, 1);
a = rotate_reverse(a);
while (a->start_node)
{
printf("%d\n", a->start_node->number);
a->start_node = a->start_node->next;
}
} */
