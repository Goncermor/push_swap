/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   args.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: halin <halin@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/04 15:55:50 by gcerto-m          #+#    #+#             */
/*   Updated: 2026/12/11 15:50:37 by halin            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft/libft.h"
#include "stack.h"
#include "args.h"

int	process_flags(int argc, char *argv[], t_mode *mode, bool *bench)
{
	int						index;
	int						flag_index;
	const t_flag_mode_pair	flag_keypair[] = {
	{"--simple", MODE_SIMPLE},
	{"--medium", MODE_MEDIUM},
	{"--advanced", MODE_COMPLEX},
	{"--adaptive", MODE_ADAPTIVE},
	{"--bench", MODE_BENCH},
	{NULL, 0}
	};

	index = 1;
	while (index < argc && argv[index][0] == '-' && argv[index][1] == '-')
	{
		flag_index = 0;
		while (flag_keypair[flag_index].flag != NULL)
		{
			if (ft_strcmp(argv[index], flag_keypair[flag_index].flag) == 0)
			{
				if (flag_keypair[flag_index].mode == MODE_BENCH)
					*bench = true;
				else
					*mode = flag_keypair[flag_index].mode;
				break ;
			}
			flag_index++;
		}
		if (flag_keypair[flag_index].flag == NULL)
		{
			ft_putendl_fd("Error", 2);
			exit(1);
		}
		index++;
	}
	return (index);
}

void	process_values(int argc, char *argv[], t_stack *stack_a, int index)
{
	while (index < argc)
	{
		if (ft_isstrnumber(argv[index]) == false )
		{
			ft_putendl_fd("Error-here", 2);
			exit(1);
		}
		append_node(ft_atoi(argv[index]), stack_a);
		index++;
	}
}
