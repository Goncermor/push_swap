/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   push.c                                            :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: gcerto-m <gcerto-m@student.42porto.com>   #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/12/02 11:20:09 by gcerto-m         #+#    #+#              */
/*   Updated: 2026/12/02 11:21:18 by gcerto-m        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "stack.h"
#include "libft/libft.h"

void	pa(t_stack *stack_b, t_stack *stack_a)
{
	(void)stack_a;
	(void)stack_b;
	ft_putstr_fd("pa\n", 1);
}

void	pb(t_stack *stack_a, t_stack *stack_b)
{
	(void)stack_a;
	(void)stack_b;
	ft_putstr_fd("pb\n", 1);
}
