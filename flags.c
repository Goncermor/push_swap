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
		if (ft_strcmp(arg, flag_keypair[index].flag) == 0)
		{
			st->strategy = flag_keypair[index].strategy;
			return (true);
		}
		index++;
	}
	return (false);
}

bool	process_flags(int argc, char *argv[], t_state *const st)
{
	int	index;

	index = 1;
	while (index != argc)
	{
		if (ft_isstrnumber(argv[index]) == true
			|| ft_strchcount(argv[index], ' ') > 0)
		{
			if (st->strategy == STRATEGY_NONE)
				st->strategy = STRATEGY_ADAPTIVE;
			return (true);
		}
		if (ft_strcmp(argv[index], "--bench") == 0 && st->bench == false)
			st->bench = true;
		else if (st->strategy == STRATEGY_NONE)
			if (process_flag(argv[index], st) == false)
				return (false);
		index++;
	}
	return (true);
}
