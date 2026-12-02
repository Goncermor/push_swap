#include "push_swap.h"
/* 
t_stack *initiate_stack(char **argv, int argc)
{
    t_stack *a;
    t_node *iterating;
    int i;

    a = malloc(sizeof(t_stack));
    iterating = malloc(sizeof(t_node));
    //the first two arguments are ./a.out and difficulty flag --simple//
    iterating->number = atoi(argv[2]);
    a->start_node = iterating;
    a->end_node = NULL;
    i = 3;
    while (i < argc)
    {
        iterating->next = malloc(sizeof(t_node));
        iterating = iterating->next;
        iterating->number = atoi(argv[i]);
        i++;
    }
    iterating->next = NULL;
    a->end_node = iterating;
    return (a);
} */

t_stack *ra(t_stack *a)
{
    t_node *start;
    t_node *end;

    end = a->end_node;
    start = a->start_node; 
    a->start_node = start->next;
    end->next = start;
    a->end_node = start;
    start->next = NULL;
    return (a);
}

t_stack *rb(t_stack *b)
{
    t_node *start;
    t_node *end;

    end = b->end_node;
    start = b->start_node; 
    b->start_node = start->next;
    end->next = start;
    b->end_node = start;
    start->next = NULL;
    return (b);
}

/* int main(int argc, char **argv)
{
    t_stack *a;
    a = malloc(sizeof(t_stack));
    a = initiate_stack(argv, argc);
    a = ra(a);
    while (a->start_node)
    {
        printf("%d\n", a->start_node->number);
        a->start_node = a->start_node->next;
    }    
} */

