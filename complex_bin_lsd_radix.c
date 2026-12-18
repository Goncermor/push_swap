/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   complex_bin_lsd_radix.c                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: halin <halin@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 12:28:14 by gcerto-m          #+#    #+#             */
/*   Updated: 2026/12/16 18:40:28 by halin            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "stack.h"
#include "sort.h"
#include <stdbool.h>
#include <stddef.h>

// "Maps" num from int to uint.
static unsigned int	sorting_key(int num)
{
	return (((unsigned int)num) ^ 0x80000000u);
}

// Function that checks if stack_a is sorted.
static bool	is_sorted(const t_stack *const stack_a)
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

// Sorts bit by bit instead of compaing numbers
void	complex_bin_lsd_radix(t_state *const st)
{
	unsigned char	curr_bit;
	unsigned int	index;
	unsigned int	temp_size;

	st->cmplx = COMPLEXITY_N_LOG_N;
	curr_bit = 0;
	while (curr_bit != sizeof(int) * 8 && is_sorted(&st->stack_a) == false)
	{
		index = 0;
		temp_size = st->stack_a.size;
		while (index != temp_size)
		{
			if (((sorting_key(st->stack_a.first->num) >> curr_bit) & 1) == 1)
				ra(st);
			else
				pb(st);
			index++;
		}
		while (st->stack_b.size != 0)
			pa(st);
		curr_bit++;
	}
}
