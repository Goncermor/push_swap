#include "libft/libft.h"
#include "stack.h"

/*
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
// both ra and rb willl use this function//
void	rotate(t_stack *a, t_node **start_a)
{
	t_node *end;
	t_node *start;
	
	if (!a || !a->first || !a->first->next)
		return ;
	end = a->last;
	start = a->first;
	// end is the pre-rotate ending node,
		//and start is the pre_rotate starting node//
	a->first = start->next;
	a->first->prev = NULL;
	end->next = start;
	a->last = start;
	start->prev = end;
	start->next = NULL;
	*start_a = a->first;
}

void	print_ra(t_stack *a, t_node **start_a)
{
	rotate(a, start_a);
	ft_putstr_fd("ra\n", 1);
}

void	print_rb(t_stack *b, t_node **start_b)
{
	rotate(b, start_b);
	ft_putstr_fd("rb\n", 1);
}

void	rotate_all_print_rr(t_stack *a, t_stack *b, t_node **start_a, t_node **start_b)
{
	rotate(a, start_a);
	rotate(b, start_b);
	ft_putstr_fd("rr\n", 1);
}
/*
int	main(int argc, char **argv)
{
	t_stack *a;
	a = malloc(sizeof(t_stack));
	a = initiate_stack(argv, argc, 1);
	a = print_ra(a);
	while (a->first)
	{
		printf("%d\n", a->first->num);
		a->first = a->first->next;
	}
} */
