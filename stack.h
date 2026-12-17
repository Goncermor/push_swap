/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   stack.h                                           :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: gcerto-m <gcerto-m@student.42porto.com>   #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/12/02 11:15:44 by gcerto-m         #+#    #+#              */
/*   Updated: 2026/12/13 16:39:33 by gcerto-m        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#ifndef STACK_H
# define STACK_H

# include "types.h"

bool	append_node(int num, t_stack *const stack);
void	stack_free(t_stack *const stack);
bool	contains(const t_stack *const stack, int num);
float	get_disorder(const t_stack *const a);

void	sa(t_state *const st);
void	sb(t_state *const st);
void	ss(t_state *const st);

void	pa(t_state *const st);
void	pb(t_state *const st);

void	sa(t_state *const st);
void	sb(t_state *const st);
void	ss(t_state *const st);

void	pa(t_state *const st);
void	pb(t_state *const st);

void	ra(t_state *const st);
void	rb(t_state *const st);

void	rra(t_state *const st);
void	rrb(t_state *const st);
void	rrr(t_state *const st);

#endif
