#include "stack.h"
int sqrt(int n)
{
    int groups;

    groups = 0;
    while (groups < n / groups)
        groups++;
    return (groups);
}

t_node *max(t_stack *a)
{
    t_node  *max_node;

    t_node  *iterating;
    if (!a || !a->first)
        return (NULL);
    iterating = a->first;
    max_node = iterating;
    while(iterating)
    {
        if (iterating->num > max_node->num)
            max_node = iterating;
        iterating = iterating->next;
    }
    return (max_node);
}

void    medium_algo_bucket(t_stack *a, t_stack *b)
{
    //first get the sum of nodes
    int n;
    int groups;

    n = a->size;
    groups = sqrt(n);
    n 

}