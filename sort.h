/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   sort.h                                            :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: gcerto-m <gcerto-m@student.42porto.com>   #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/12/09 12:29:37 by gcerto-m         #+#    #+#              */
/*   Updated: 2026/12/13 16:38:20 by gcerto-m        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#ifndef SORT_H
# define SORT_H

void	simple_insertion_sort(t_stack *stack_a, t_stack *stack_b, bool bench,
			t_bench_count *bench_count);
void	medium_algo_bucket(t_stack *a, t_stack *b, bool bench,
			t_bench_count *bench_count);
void	complex_bin_lsd_radix(t_stack *stack_a, t_stack *stack_b, bool bench,
			t_bench_count *bench_count);
// void	adaptive(t_stack stack_a, t_stack stack_b, float disorder,
//	t_bench_count *bench_count);

#endif
