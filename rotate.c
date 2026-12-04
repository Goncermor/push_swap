#include "stack.h"
#include "libft/libft.h"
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

//both ra and rb willl use this function//
t_stack *rotate(t_stack *a)
{
    t_node *start;
    t_node *end;

    if (!a || !a->first || !a->first->next)
        return (a);
    end = a->last;
    start = a->first;
    //end is the pre-rotate ending node, and start is the pre_rotate starting node//
    a->first = start->next;
    a->first->prev = NULL;
    end->next = start;
    a->last = start;
    start->prev = end;
    start->next = NULL;
    return (a);
}

t_stack *print_ra(t_stack *a)
{
    a = rotate(a);
    ft_putstr_fd("ra\n", 1);
    return (a);
}

t_stack *print_rrb(t_stack *b)
{
    b = rotate(b);
    ft_putstr_fd("rb\n", 1);
    return (b);
}

void rotate_all_print_rr(t_stack **a, t_stack **b)
{
    rotate(*a);
    rotate(*b);
    ft_putstr_fd("rr\n", 1);
}
/* 
int main(int argc, char **argv)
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
