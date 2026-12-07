#include "stack.h"


/* void *clean_stack(t_stack *a)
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
	t_node	*start;
	t_node	*end;

	a = malloc(sizeof(t_stack));
	if (!a)
		return (NULL);
	iterating = malloc(sizeof(t_node));
	if (!iterating)
		return (free(a), NULL);
	//the first two arguments are ./a.out and difficulty flag --simple,
	// but since the flag is optional, we need to state it in main//
	a->first = iterating;
	a->last = NULL;
	i = start_index;
	iterating->prev = NULL;
	iterating->next = NULL;
	while (i < argc)
	{
		//cant use atoi, so we need ro implement it oursleves//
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
} */
void	rotate_reverse(t_stack *a, t_node **start_a)
{
	t_node *end;
	t_node *start;
	
	// safty check of the stack//
	if (!a || !a->first || !a->first->next)
		return ;
	end = a->last;
	start = a->first;
	// deal wit the head link//
	start->prev = end;
	start->prev->next = start;
	start = start->prev;
	// deal with the end link//
	end = end->prev;
	// reset the stack//
	a->first = start;
	a->last = end;
	// set the null//
	start->prev = NULL;
	end->next = NULL;
	*start_a = a->first;
}

void	print_rra(t_stack *a, t_node **start_a)
{
	rotate_reverse(a, start_a);
	ft_putstr_fd("rra\n", 1);
}

void	print_rrb(t_stack *b, t_node **start_b)
{
	rotate_reverse(b, start_b);
	ft_putstr_fd("rrb\n", 1);
}

void	rotate_reverse_all_print_rrr(t_stack *a, t_stack *b, t_node **start_a, t_node **start_b)
{
	rotate_reverse(a, start_a);
	rotate_reverse(b, start_b);
	ft_putstr_fd("rrr\n", 1);
}
/*
int	main(int argc, char **argv)
{
	t_stack *a;
	a = malloc(sizeof(t_stack));
	a = initiate_stack(argv, argc, 1);
	a = rotate_reverse(a);
	while (a->first)
	{
		printf("%d\n", a->first->num);
		a->first = a->first->next;
	}
} */
