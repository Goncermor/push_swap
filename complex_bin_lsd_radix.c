/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   complex_bin_lsd_radix.c                           :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: gcerto-m <gcerto-m@student.42porto.com>   #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/12/09 12:28:14 by gcerto-m         #+#    #+#              */
/*   Updated: 2026/12/13 16:38:51 by gcerto-m        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "stack.h"
#include "sort.h"
#include <stdbool.h>

// Char uses less memory and the value will be 0-32

static unsigned char	count_bits(t_stack *stack_a)
{
	unsigned char	max;
	unsigned char	index;
	t_node			*current;

	if (stack_a == NULL || stack_a->first == NULL)
		return (0);
	max = 0;
	current = stack_a->first;
	while (current != NULL)
	{
		index = max;
		while (index != sizeof(unsigned int) * 8)
		{
			if (((current->num >> index) & 1) == 1 && index > max)
				max = index;
			index++;
		}
		current = current->next;
	}
	return (max + 1);
}

// WARN: Not checking if stack_a or stack_b are null or empty

void	complex_bin_lsd_radix(t_stack *stack_a, t_stack *stack_b, bool bench,
	t_bench_count *bench_count)
{
	unsigned char	last_bit;
	unsigned char	curr_bit;

	last_bit = count_bits(stack_a);
	curr_bit = 0;
	while (curr_bit != last_bit)
	{
		if (((stack_a->first->num >> curr_bit) & 1) == 1)
			ra(stack_a, bench, bench_count);
		else
			pb(stack_a, stack_b, bench, bench_count);
		curr_bit++;
	}
	while (curr_bit != 0)
	{
		pa(stack_b, stack_a, bench, bench_count);
		curr_bit--;
	}
}
