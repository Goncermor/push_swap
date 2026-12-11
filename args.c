/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   args.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: halin <halin@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/04 15:55:50 by gcerto-m          #+#    #+#             */
/*   Updated: 2026/12/11 10:25:42 by halin            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft/libft.h"
#include "stack.h"
#include "args.h"

void	process_flags(int argc, char *argv[], t_mode *mode, bool *bench)
{
	int						index;
	int						flag_index;
	const t_flag_mode_pair	flag_keypair[] = {
	{"simple", MODE_SIMPLE},
	{"medium", MODE_MEDIUM},
	{"advanced", MODE_COMPLEX},
	{"adaptive", MODE_ADAPTIVE},
	{"bench", MODE_BENCH},
	{NULL, 0}
	};

	index = 1;
	while (index <= argc)
	{
		if (ft_strcmp(argv[index], "--") == 0)
		{
			flag_index = 0;
			while (flag_keypair[flag_index].flag == NULL)
			{
				if (ft_strcmp(argv[index], flag_keypair[flag_index].flag) == 0)
				{
					if (flag_keypair[flag_index].mode == MODE_BENCH)
						*bench = true;
					else if (flag_keypair[flag_index].mode != MODE_BENCH)
						*mode = flag_keypair[flag_index].mode;
					else 
					{
						ft_putendl_fd("Error", 2);
						exit(1);
					}
					flag_index++;
				}
			}
			index++;
		}
	}
}

void	process_values(int argc, char *argv[], t_stack *stack_a)
{
	int						index;

	index = 1;
	while (index != argc)
	{
		if (ft_isstrnumber(argv[index]) == false)
		{
			ft_putendl_fd("Error", 2);
			exit(1);
		}
		append_node(ft_atoi(argv[index]), stack_a);
		index++;
	}
}
