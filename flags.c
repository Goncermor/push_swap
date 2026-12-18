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

// Searches for *arg in flag_keypair to determiine the associated strategy.
static bool	process_flag(char *arg, t_state *const st)
{
	unsigned int				index;
	const t_flag_strategy_pair	flag_keypair[5] = {
	{"--simple", STRATEGY_SIMPLE}, {"--medium", STRATEGY_MEDIUM},
	{"--complex", STRATEGY_COMPLEX}, {"--adaptive", STRATEGY_ADAPTIVE},
	{NULL, 0}
	};

	index = 0;
	while (flag_keypair[index].flag != NULL)
	{
		if (ft_strncmp(arg, flag_keypair[index].flag,
				ft_strlen(flag_keypair[index].flag)) == 0)
		{
			st->strategy = flag_keypair[index].strategy;
			return (true);
		}
		index++;
	}
	return (false);
}

/* Checks if its a argument andif it is checks on the strategy flags and
comares with the benchmark flag. */
bool	process_flags(int argc, char *argv[], t_state *const st)
{
	int	index;

	index = 1;
	while (index != argc)
	{
		if (ft_strncmp(argv[index], "--", 2) == 0)
		{
			if (ft_strncmp(argv[index], "--bench", 7) == 0)
				st->bench = true;
			else if (process_flag(argv[index], st) == false)
				return (false);
		}
		index++;
	}
	if (st->strategy == STRATEGY_NONE)
		st->strategy = STRATEGY_ADAPTIVE;
	return (true);
}
