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

void	push_swap(t_stack *stack_a, t_stack *stack_b,
	t_mode mode, bool benchmark);
bool	create_stacks(t_stack *stack_a, t_stack *stack_b);

// Where it all starts ¯\_(ツ)_/¯
int	main(int argc, char *argv[])
{
	t_stack			*stack_a;
	t_stack			*stack_b;
	bool			benchmark;
	t_mode			mode;

	if (argc < 2)
	{
		ft_putstr_fd("Error\n", 2);
		return (1);
	}
	benchmark = false;
	mode = MODE_ADAPTIVE;
	if (create_stacks(&stack_a, &stack_b) == false)
	{
		ft_putstr_fd("Error\n", 2);
		return (EXIT_FAILURE);
	}
	mode = process_args(argc, argv, stack_a);
	push_swap(stack_a, stack_b, mode, benchmark);
	return (0);
}

/// @brief Adds The values into a stack from the arguments and selects 
/// @param argc Program argument count
/// @param argv Program arguments
/// @param stack_a Stack to be populated
/// @return The selected mode
static t_mode	process_args(int argc, char *argv[], t_stack *stack_a)
{
	unsigned int	index;

	index = 1;
	while (index != argc)
	{
		index++;
	}
	return (MODE_ADAPTIVE);
}

static void	push_swap(t_stack *stack_a, t_stack *stack_b,
		t_mode mode, bool benchmark)
{
	(void)stack_a;
	(void)stack_b;
	(void)mode;
	(void)benchmark;
}

/// @brief Creates two stacks and initializes them.
/// @param stack_a PTR to Stack A
/// @param stack_b PTR to Stack B
/// @return TRUE if both stacks were created successfully, FALSE otherwise
static bool	create_stacks(t_stack **stack_a, t_stack **stack_b)
{
	*stack_a = stack_init();
	if (*stack_a == NULL)
	{
		ft_putstr_fd("Error\n", 2);
		return (false);
	}
	*stack_b = stack_init();
	if (*stack_b == NULL)
	{
		stack_free(stack_a);
		ft_putstr_fd("Error\n", 2);
		return (false);
	}
	return (true);
}
