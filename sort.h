/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort.h                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: halin <halin@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 12:29:37 by gcerto-m          #+#    #+#             */
/*   Updated: 2026/12/15 21:53:47 by halin            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef SORT_H
# define SORT_H
# define X a->first
# define Y a->first->next
# define Z a->first->next->next

#include "stack.h"
void	simple_selection_sort(t_stack *stack_a, t_stack *stack_b, bool bench,
			t_bench_count *bench_count);

typedef struct s_counter
{
	int	remaining;
	int	sorted;
	int	to_scan;
}		t_counter;

void	medium_algo_bucket(t_stack *a, t_stack *b, bool bench,
			t_bench_count *bench_count);
void	complex_bin_lsd_radix(t_stack *stack_a, t_stack *stack_b, bool bench,
			t_bench_count *bench_count);
void	adaptive(t_stack *s_a, t_stack *s_b, t_bench_count *bench_count,
			bool bench);
t_node	*max_min(t_stack *a, int max_or_min);

#endif
