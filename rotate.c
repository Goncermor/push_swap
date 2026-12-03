#include "push_swap.h"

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
//both ra and rb willl use this function//
t_stack *rotate(t_stack *a)
{
    t_node *start;
    t_node *end;

    if (!a || !a->start_node || !a->start->next)
        return (a);
    end = a->end_node;
    start = a->start_node;
    //end is the pre-rotate ending node, and start is the pre_rotate starting node//
    a->start_node = start->next;
    a->start_node->prev = NULL;
    end->next = start;
    a->end_node = start;
    start->prev = end;
    start->next = NULL;
    return (a);
}
void rotate_all(t_stack **a, t_stack **b)
{
    rotate(&a);
    rotate(&b);
}

/* int main(int argc, char **argv)
{
    t_stack *a;
    a = malloc(sizeof(t_stack));
    a = initiate_stack(argv, argc);
    a = rotate(a);
    while (a->start_node)
    {
        printf("%d\n", a->start_node->number);
        a->start_node = a->start_node->next;
    }    
} */

