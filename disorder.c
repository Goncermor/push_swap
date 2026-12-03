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
	t_stack	*a2;

	if (!a || !(a->next))
		return (-1);
	mistakes = 0;
	total_pairs = 0;
	while (a->next != NULL)
	{
		a2 = a->next;
		while (a2 != NULL)
		{
			if (a->number > a2->number)
				mistakes++;
			a2 = a2->next;
			total_pairs++;
		}
		a = a->next;
	}
	return ((float) mistakes / total_pairs);
}
