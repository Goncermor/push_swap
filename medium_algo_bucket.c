#include "stack.h"
int sqrt(int n)
{
    int groups;

    groups = 0;
    while (groups < n / groups)
        groups++;
    return (groups);
}

t_node *max_min(t_stack *a, int max_or_min)
{
    t_node  *max_min_node;

    t_node  *iterating;
    if (!a || !a->first)
        return (NULL);
    iterating = a->first;
    max_min_node = iterating;
    while(iterating)
    {
        if (max_or_min = 1)
        {
            if (iterating->num > max_min_node->num)
                max_min_node = iterating;
        }
        else
        {
            if (iterating->num < max_min_node->num)
                max_min_node = iterating;
        }
        iterating = iterating->next;
    }
    return (max_min_node);
}

void    medium_algo_bucket(t_stack *a, t_stack *b)
{
    
    int groups;
    t_node  *max_node;
    t_node  *min_node;
    int distance;
    //first get the groups to be devided
    groups = sqrt(a->size);
    // get the interval
    max_node = max_min(a, 1);
    min_node = max_min(a, 0);
    distance = max_node->num - min_node->num;
    

}