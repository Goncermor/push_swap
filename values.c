/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   values.c                                          :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: gcerto-m <gcerto-m@student.42porto.com>   #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/12/15 15:32:02 by gcerto-m         #+#    #+#              */
/*   Updated: 2026/12/15 15:32:02 by gcerto-m        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "stack.h"
#include <limits.h>
#include <stdbool.h>
#include "libft/libft.h"

static bool	process_arg(char *arg, t_stack *stack_a)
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

bool	process_values(int argc, char *argv[], t_stack *stack_a)
{
	int		index;
	int		split_index;
	char	**split;

	index = 1;
	while (index < argc)
	{
		if (ft_strchcount(argv[index], ' ') > 0)
		{
			split_index = 0;
			split = ft_split(argv[index], ' ');
			if (split == NULL)
				return (false);
			while (split[split_index] != NULL)
			{
				if (split[split_index][0] != ' ' &&
					process_arg(split[split_index], stack_a) == false)
				{
					ft_free_split(split);
					return (false);
				}
				split_index++;
			}
			ft_free_split(split);
		}
		else if (ft_isstrnumber(argv[index]) == true)
		{
			if (process_arg(argv[index], stack_a) == false)
				return (false);
		}
		index++;
	}
	return (true);
}
