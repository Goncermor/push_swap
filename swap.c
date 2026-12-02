/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   swap.c                                            :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: gcerto-m <gcerto-m@student.42porto.com>   #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/12/02 11:19:01 by gcerto-m         #+#    #+#              */
/*   Updated: 2026/12/02 11:19:01 by gcerto-m        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "stack.h"
#include "libft/libft.h"

void	sa(t_stack *stack_a)
{
	(void)stack_a;
	ft_putstr_fd("sa\n", 1);
}

void	sb(t_stack *stack_b)
{
	(void)stack_b;
	ft_putstr_fd("sb\n", 1);
}

void	ss(t_stack *stack_a, t_stack *stack_b)
{
	(void)stack_a;
	(void)stack_b;
	ft_putstr_fd("ss\n", 1);
}
