/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   lsd_radix.c                                       :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: gcerto-m <gcerto-m@student.42porto.com>   #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/12/09 12:28:14 by gcerto-m         #+#    #+#              */
/*   Updated: 2026/12/09 15:36:53 by gcerto-m        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "stack.h"

static unsigned int	count_bits(t_stack *stack_a)
{
	unsigned int	max;
	unsigned char	index;
	t_node			*current;

	if (stack_a == NULL || stack_a->first == NULL)
		return (0);
	current = stack_a->first;
	while (current->next != NULL)
	{
		index = 0;
		while (index != sizeof(unsigned int) * 8)
		{
			if ((current->num >> index) & 1 == 1)
			{
				if (index > max)
					max = index;
				max == index;
			}
			index++;
		}
		current = current->next;
	}
	return (max);
}

void	lsd_radix(t_stack *stack_a, t_stack *stack_b)
{

}
