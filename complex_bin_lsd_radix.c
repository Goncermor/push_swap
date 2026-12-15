/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   complex_bin_lsd_radix.c                           :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: gcerto-m <gcerto-m@student.42porto.com>   #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/12/09 12:28:14 by gcerto-m         #+#    #+#              */
/*   Updated: 2026/12/14 16:57:28 by gcerto-m        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "stack.h"
#include "sort.h"
#include <stdbool.h>

static unsigned int	sorting_key(int num)
{
	return (((unsigned int)num) ^ 0x80000000u);
}

static bool	is_sorted(t_stack *stack_a)
{
	t_node	*current;

	current = stack_a->first;
	while (current->next != NULL)
	{
		if (current->num > current->next->num)
			return (false);
		current = current->next;
	}
	return (true);
}

// WARN: Not checking if stack_a or stack_b are null or empty
void	complex_bin_lsd_radix(t_stack *stack_a, t_stack *stack_b, bool bench,
	t_bench_count	*bench_count)
{
	unsigned char	curr_bit;
	unsigned int	index;
	unsigned int	temp_size;

	curr_bit = 0;
	while (curr_bit != sizeof(int) * 8 && is_sorted(stack_a) == false)
	{
		index = 0;
		temp_size = stack_a->size;
		while (index != temp_size)
		{
			if (((sorting_key(stack_a->first->num) >> curr_bit) & 1) == 1)
				ra(stack_a, bench, bench_count);
			else
				pb(stack_a, stack_b, bench, bench_count);
			index++;
		}
		while (stack_b->size != 0)
			pa(stack_b, stack_a, bench, bench_count);
		curr_bit++;
	}
}
