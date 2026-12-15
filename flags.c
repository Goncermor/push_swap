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

bool	process_flags(int argc, char *argv[], t_mode *mode, bool *bench)
{
	int	index;

	index = 1;
	while (index != argc)
	{
		if (ft_isstrnumber(argv[index]) || ft_strchcount(argv[index], ' ') > 0)
			return (true);
		if (process_flag(argv[index], mode, bench) == false)
			return (false);
		index++;
	}
	return (true);
}
