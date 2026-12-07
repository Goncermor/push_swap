#include "stack.h"

void reset_max(t_node *start_a, t_stack *stack_a)
{
    t_node  *max_node;

    if (!stack_a || !start_a)
        return ;
    max_node = start_a;
    while(start_a)
    {
        if (start_a->num > max_node->num)
            max_node = start_a;
        start_a = start_a->next; 
    }
    start_a = stack_a->first;
    while (stack_a->first != max_node)
        print_ra(stack_a, &start_a);
}

void	simple_insertion_sort(t_stack *stack_a, t_stack *stack_b)
{
    t_node  *start_a;
    t_node  *start_b;

    if (!stack_a || !stack_a->first || !stack_a->first->next)
        return ;
    start_a = stack_a->first;
    //put the sorted one in stack_b//
    if (start_a->num > start_a->next->num)
        sa(stack_a, &start_a);
    pb(stack_a, stack_b, &start_a, &start_b);
    pb(stack_a, stack_b, &start_a, &start_b);
    //sort stack_b from large to small//
    if (start_b->num < start_b->next->num)
        sb(stack_b, &start_b);
    while (start_a)
    {
        start_b = stack_b->first;
    //compare the next key(head of stack_a) with nodes in stack_b for placement//
        while (start_b)
        {
            if (start_a)
            {
                if(start_a->num > start_b->num)
                    break ;
            }
            start_b = start_b->next;
        }
        //if the key is the smallest, push and rotate//
        if (start_b == NULL)
        {
            pb(stack_a, stack_b, &start_a, &start_b);
            print_rb(stack_b, &start_b);
        }
        //otherwise rotate stack_b till the next smaller one appear at the head of stack_b//
        else
        {
            //? need to find the largest node that is smaller than it?
            //! not needed, cause stack_b is already sorted from big to small, so we only need to find the max number to rotat back to be the head //
            //reset the max node to be the head//
            reset_max(start_b, stack_b);
            //reset start_b to be the head//
            start_b = stack_b->first;
            //to find the right place(before its maximum smaller node) to insert the node
            while (start_a->num < start_b->num)
                print_rb(stack_b, &start_b);
            pb(stack_a, stack_b, &start_a, &start_b);
        }
        reset_max(start_b, stack_b);
        //now stack_b should be sorted big to small, lets transport it back to stack_a
    }
    while (stack_b->size != 0)
        pa(stack_b, stack_a, &start_b, &start_a);
}

// int	main(int argc, char **argv)
// {
// 	t_stack *a;
//     t_stack *b;
// 	a = malloc(sizeof(t_stack));
// 	a = initiate_stack(argv, argc, 1);
    
//     while (a->first)
// 	{
// 		printf("%d\n", a->first->num);
// 		a->first = a->first->next;
// 	} 
    
//     a = initiate_stack(argv, argc, 1);
//     b = create_stack();
//     simple_insertion_sort(a, b);
// 	while (a->first)
// 	{
// 		printf("%d\n", a->first->num);
// 		a->first = a->first->next; 
// 	}
// }

int	main(int argc, char **argv)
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
}