/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: halin <halin@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 11:07:27 by gcerto-m          #+#    #+#             */
/*   Updated: 2026/12/16 14:32:00 by halin            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "stack.h"
#include "args.h"
#include "sort.h"
#include "libft/libft.h"
#include "ft_printf/ft_printf.h"
#include <stdlib.h>
// WARN: Temporary
#include <stdio.h>

static void	push_swap(t_stack *s_a, t_stack *s_b, t_mode mode, bool bench);

// Where it all starts ¯\_(ツ)_/¯

int	main(int argc, char *argv[])
{
	t_stack	stack_a;
	t_stack	stack_b;
	bool	bench;
	t_mode	mode;

	if (argc < 2)
	{
		ft_putendl_fd("Error", 2);
		return (1);
	}
	stack_a = (struct s_stack){0};
	stack_b = (struct s_stack){0};
	bench = false;
	mode = MODE_NONE;
	if (process_flags(argc, argv, &mode, &bench) == false
		|| process_values(argc, argv, &stack_a) == false)
	{
		ft_putstr_fd("Error", 2);
		return (1);
	}
	push_swap(&stack_a, &stack_b, mode, bench);
	stack_free(&stack_a);
	stack_free(&stack_b);
	return (0);
}

/* static void	print_stack(t_stack *stack)
{
t_node			*current;
unsigned int	index;

	index = 0;
	current = stack->first;
	while (current != NULL)
	{
		ft_printf(1, "Node %d: %d\n", index, current->num);
		current = current->next;
		index++;
	}
} */

static void	print_bench(t_mode mode, t_bench_count *bench_count, float disorder)
{
	ft_printf(2, "[bench] disorder: %f%%\n", disorder * 100);
	ft_printf(2, "[bench] strategy: ");
	if (mode == 1)
		ft_printf(2, "Simple / O(n²)\n");
	else if (mode == 2)
		ft_printf(2, "Medium / O(n√n)\n");
	else if (mode == 3)
		ft_printf(2, "Complex / O(n log n)\n");
	else if (mode == 4 || mode == 0)
		ft_printf(2, "Adaptive\n");
	ft_printf(2, "[bench] total_ops: %d\n", bench_count->total_ops);
	ft_printf(2, "[bench] sa: %d sb: %d ss: %d pa: %d pb: %d\n",
		bench_count->sa, bench_count->sb, bench_count->ss,
		bench_count->pa, bench_count->pb);
	ft_printf(2, "[bench] ra: %d rb: %d rr: %d rra: %d rrb: %d rrr: %d\n",
		bench_count->ra, bench_count->rb, bench_count->rr,
		bench_count->rra, bench_count->rrb, bench_count->rrr);
}

void	adaptive(t_stack *s_a, t_stack *s_b, t_bench_count *bench_count, bool bench)
{
	float disorder_rate;

	disorder_rate = get_disorder(s_a);
	if (s_a->size < 35)
		simple_selection_sort(s_a, s_b, bench, bench_count);
	if (s_a->size >= 90)
		complex_bin_lsd_radix(s_a, s_b, bench, bench_count);
	if (s_a->size >= 35 && s_a->size <90)
	{
		if (disorder_rate < 0.2)
			simple_selection_sort(s_a, s_b, bench, bench_count);
		if (disorder_rate < 0.5 && disorder_rate >= 0.2)
			medium_algo_bucket(s_a, s_b, bench, bench_count);
		if (disorder_rate >= 0.5)
			complex_bin_lsd_radix(s_a, s_b, bench, bench_count);
	}
}

static void	push_swap(t_stack *s_a, t_stack *s_b, t_mode mode, bool bench)
{
	t_bench_count	bench_count;
	float			disorder_rate;

	disorder_rate = get_disorder(s_a);
	ft_bzero(&bench_count, sizeof(t_bench_count));
	if (mode == MODE_SIMPLE)
		simple_selection_sort(s_a, s_b, bench, &bench_count);
	else if (mode == MODE_MEDIUM)
		medium_algo_bucket(s_a, s_b, bench, &bench_count);
	else if (mode == MODE_COMPLEX)
		complex_bin_lsd_radix(s_a, s_b, bench, &bench_count);
	else if (mode == MODE_ADAPTIVE || mode == MODE_NONE)
		adaptive(s_a, s_b, &bench_count, bench);
	if (bench == true)
		print_bench(mode, &bench_count, disorder_rate);
/* 	print_stack(s_a); */
}
