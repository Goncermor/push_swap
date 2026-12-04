/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   disorder.c                                        :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: gcerto-m <gcerto-m@student.42porto.com>   #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/12/03 12:19:06 by gcerto-m         #+#    #+#              */
/*   Updated: 2026/12/03 12:19:06 by gcerto-m        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "stack.h"

float	get_disorder(t_stack *a)
{
	int		mistakes;
	int		total_pairs;
	t_node *iterating;
	t_node *iterating2;


	if (!a || !a->first || !a->first->next)
		return (-1);
	iterating = a->first;
	mistakes = 0;
	total_pairs = 0;
	while (iterating)
	{
		iterating2 = iterating->next;
		while (iterating2)
		{
			if (iterating->num > iterating2->num)
				mistakes++;
			iterating2 = iterating2->next;
			total_pairs++;
		}
		iterating = iterating->next;
	}
	return ((float) mistakes / total_pairs);
}

int main(int argc, char **argv)
{
    t_stack *a;
	float disorder_rate;
    a = malloc(sizeof(t_stack));
    a = initiate_stack(argv, argc, 2);
	disorder_rate = get_disorder(a);
	printf("%f", disorder_rate);
}
