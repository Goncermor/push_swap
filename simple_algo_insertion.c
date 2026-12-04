#include "stack.h"

void reset_max(t_node *start_b, t_stack *stack_b)
{
    t_node  *max_node;

    max_node = start_b;
    while(start_b != stack_b->last)
    {
        if (start_b > start_b->prev)
            max_node = start_b;
        start_b = start_b->next;
    }
    while(stack_b->first != max_node)
        print_rb(stack_b);
}

void	simple_insertion_sort(t_stack *stack_a, t_stack *stack_b)
{
    t_node  *start_a;
    t_node  *start_b;

    stack_a = stack_a->first;
    //put the sorted one in stack_b//
    if (stack_a > stack_a->next)
        sa(stack_a);
    pb(stack_a, stack_b);
    pb(stack_a, stack_b);
    start_b = stack_b->first;
    //sort stack_b from large to small//
    if (start_b < start_b->next)
        sb(stack_b);
    //compare the next key(head of stack_a) with codes in stack_b for placement//
    while (start_b != stack_b->first)
    {
        if(start_a > start_b)
            break ;
        start_b = start_b->next;
    }
    //if the key is the smallest, push and rotate//
    if (start_b == stack_b->first)
    {
        pb(stack_a, stack_b);
        print_rb(stack_b);
    }
    //otherwise rotate stack_b till the next smaller one appear at the head of stack_b//
    else
    {
        //? need to find the largest node that is smaller than it?
        //! not needed, cause stack_b is already sorted from big to small, so we only need to find the max number to rotat back to be the head //
        //reset the max node to be the head//
        reset_max(start_b, stack_b)
        //reset start_b to be the head//
        start_b = stack_b->first
        //to find the right place(before its maximum smaller node) to insert the node
        while (start_a < start_b)
            print_rb(stack_b);
        pb(stack_a, stack_b);
    }
    reset_max(t_node *start_b, t_stack *stack_b);
    //now stack_b should be sorted big to small, lets transport it back to stack_a
    while (stack_b->size != 0)
        pa(stack_b, stack_a);
}

int	main(int argc, char **argv)
{
	t_stack *a;
    t_stack *b;
	a = malloc(sizeof(t_stack));
	a = initiate_stack(argv, argc, 1);
    b = create_stack(void);
    simple_insertion_sort(a, b);
	while (a->first)
	{
		printf("%d\n", a->first->num);
		a->first = a->first->next;
	}
}