/* #include "stack.h"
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
} */
/* 
int main(int argc, char **argv)
{
    t_stack *a;
    t_node *start_a;

	a = malloc(sizeof(t_stack));
	a = initiate_stack(argv, argc, 1);
    start_a = a->first;
    while (a->first)
	{
		printf("%d\n", a->first->num);
		a->first = a->first->next;
	} 
    
    a = initiate_stack(argv, argc, 1);
    start_a = a->first;
    reset_max(start_a, a);
    while (a->first)
	{
		printf("%d\n", a->first->num);
		a->first = a->first->next; 
	}
} */