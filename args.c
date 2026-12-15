/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   args.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: halin <halin@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/04 15:55:50 by gcerto-m          #+#    #+#             */
/*   Updated: 2026/12/15 10:19:05 by halin            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <limits.h>
#include "libft/libft.h"
#include "stack.h"
#include "args.h"

static bool	process_flag(char *arg, t_mode *mode, bool *bench)
{
	const t_flag_mode_pair	flag_keypair[5] = {
	{"--simple", MODE_SIMPLE}, {"--medium", MODE_MEDIUM},
	{"--complex", MODE_COMPLEX}, {"--adaptive", MODE_ADAPTIVE},
	{NULL, 0}
	};
	unsigned int			index;

	if (ft_strcmp(arg, "--bench") == 0 && *bench == false)
	{
		*bench = true;
		return (true);
	}
	else if (*mode == MODE_NONE)
	{
		index = 0;
		while (flag_keypair[index].flag != NULL)
		{
			if (ft_strcmp(arg, flag_keypair[index].flag) == 0)
			{
				*mode = flag_keypair[index].mode;
				return (true);
			}
			index++;
		}
		if (flag_keypair[index].flag == NULL)
			*mode = MODE_NONE;
	}
	return (false);
}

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

bool	process_flags(int argc, char *argv[], t_mode *mode, bool *bench)
{
	int	index;

	index = 1;
	while (index != argc)
	{
		if (argv[index][0] != '-')
			return (true);
		if (process_flag(argv[index], mode, bench) == false)
			return (false);
		index++;
	}
	return (true);
}

bool	process_values(int argc, char *argv[], t_stack *stack_a)
{
	int		index;
	int		split_index;
	char	**split;

	index = 1;
	while (index < argc && argv[index][0] == '-')
		index++;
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
		else if (process_arg(argv[index], stack_a) == false)
			return (false);
		index++;
	}
	return (true);
}
