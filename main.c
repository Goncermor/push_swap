/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   main.c                                            :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: gcerto-m <gcerto-m@student.42porto.com>   #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/12/02 11:07:27 by gcerto-m         #+#    #+#              */
/*   Updated: 2026/12/02 11:09:02 by gcerto-m        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "stack.h"
#include "libft/libft.h"
#include <stdlib.h>
// WARN: Temporary
#include <stdio.h>

static bool	process_args(int argc, char *argv[], t_stack *stack_a, t_mode *mode);
static void	push_swap(t_stack *stack_a, t_stack *stack_b, t_mode mode, bool benchmark);

// Where it all starts ¯\_(ツ)_/¯
int	main(int argc, char *argv[])
{
	t_stack			stack_a;
	t_stack			stack_b;
	bool			benchmark;
	t_mode			mode;

	if (argc < 2)
	{
		ft_putendl_fd("Error", 2);
		return (1);
	}
	stack_a.first = NULL;
	stack_a.last = NULL;
	stack_a.size = 0;
	stack_b.first = NULL;
	stack_b.last = NULL;
	stack_b.size = 0;
	benchmark = false;
	mode = MODE_ADAPTIVE;
	benchmark = process_args(argc, argv, &stack_a, &mode);
	push_swap(&stack_a, &stack_b, mode, benchmark);
	return (0);
}

/// @brief 
/// @param argc 
/// @param argv 
/// @param stack_a 
/// @param mode 
/// @return 
static bool	process_args(int argc, char *argv[], t_stack *stack_a, t_mode *mode)
{
	bool	benchmark;
	int		index;

	index = 1;
	benchmark = false;
	if (ft_strcmp(argv[index], "--bench") == 0)
	{
		benchmark = true;
		index++;
	}
	if (ft_strcmp(argv[index], "--simple") == 0)
	{
		*mode = MODE_SIMPLE;
		index++;
	}
	else if (ft_strcmp(argv[index], "--medium") == 0)
	{
		*mode = MODE_MEDIUM;
		index++;
	}
	else if (ft_strcmp(argv[index], "--complex") == 0)
	{
		*mode = MODE_COMPLEX;
		index++;
	}
	else if (ft_strcmp(argv[index], "--adaptive") == 0)
		index++;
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
	return (benchmark);
}

/// @brief 
/// @param stack_a 
/// @param stack_b 
/// @param mode 
/// @param benchmark 
static void	push_swap(t_stack *stack_a, t_stack *stack_b, t_mode mode, bool benchmark)
{
	t_node			*current;
	unsigned int	index;

	(void)stack_b;
	index = 0;
	printf("Mode: %d\n", mode);
	printf("Benchmark: %d\n", benchmark);
	printf("Stack A size: %lu\n", stack_a->size);
	printf("Stack A Contents:\n");
	current = stack_a->first;
	while (current != NULL)
	{
		printf("Node %d: %d\n", index, current->num);
		current = current->next;
		index++;
	}
}
