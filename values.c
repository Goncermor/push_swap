/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   values.c                                          :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: gcerto-m <gcerto-m@student.42porto.com>   #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/12/15 15:32:02 by gcerto-m         #+#    #+#              */
/*   Updated: 2026/12/16 15:29:06 by gcerto-m        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "stack.h"
#include <limits.h>
#include <stdbool.h>
#include "libft/libft.h"

// Processes a single number.
static bool	process_val(char *arg, t_stack *const stack_a)
{
	long	num;

	if (ft_isstrnumber(arg) == false)
		return (false);
	num = ft_atol(arg);
	if (num < INT_MIN || num > INT_MAX)
		return (false);
	if (contains(stack_a, num) == true)
		return (false);
	append_node(num, stack_a);
	return (true);
}

// Splits a string of numbers to be processed as separate vals.
static bool	process_str(char *str, t_stack *const stack_a)
{
	unsigned int	split_index;
	char			**split;

	split_index = 0;
	split = ft_split(str, ' ');
	if (split == NULL)
		return (false);
	while (split[split_index] != NULL)
	{
		if (ft_isstrnumber(split[split_index]) == true)
		{
			if (process_val(split[split_index], stack_a) == false)
			{
				ft_free_split(split);
				return (false);
			}
		}
		else
			return (false);
		split_index++;
	}
	ft_free_split(split);
	return (true);
}

// Determines each arg processing type, either whole string or single arg.
bool	process_values(int argc, char *argv[], t_stack *const stack_a)
{
	int		index;

	index = 1;
	while (index < argc)
	{
		if (ft_isstrnumber(argv[index]) == true)
		{
			if (process_val(argv[index], stack_a) == false)
				return (false);
		}
		else if (ft_strchcount(argv[index], ' ') > 0)
		{
			if (process_str(argv[index], stack_a) == false)
				return (false);
		}
		else if (ft_strncmp(argv[index], "--", 2) != 0)
			return (false);
		index++;
	}
	return (true);
}
