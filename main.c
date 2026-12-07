/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: halin <halin@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 11:07:27 by gcerto-m          #+#    #+#             */
/*   Updated: 2026/12/07 09:20:56 by halin            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/* #include "stack.h"
#include "libft/libft.h"

void	push_swap(t_stack *stack_a, t_stack *stack_b);

// Where it all starts ¯\_(ツ)_/¯
int	main(int argc, char *argv[])
{
	t_stack			*stack_a;
	t_stack			*stack_b;
	unsigned int	index;

	if (argc < 2)
	{
		ft_putstr_fd("Error\n", 2);
		return (1);
	}
	index = 0;
	stack_a = create_stack();
	if (stack_a == NULL)
	{
		ft_putstr_fd("Error\n", 2);
		return (1);
	}
	stack_b = create_stack();
	if (stack_b == NULL)
	{
		free_stack(stack_a);
		ft_putstr_fd("Error\n", 2);
		return (1);
	}
	// TODO: Add arguments to stack_a
	push_swap(stack_a, stack_b);
	return (0);
}

void	push_swap(t_stack *stack_a, t_stack *stack_b)
{
} */
