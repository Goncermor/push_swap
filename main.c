/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: halin <halin@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 11:07:27 by gcerto-m          #+#    #+#             */
/*   Updated: 2026/12/11 20:20:23 by halin            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "stack.h"
#include "args.h"
#include "libft/libft.h"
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
	process_flags(argc, argv, &mode, &bench);
	process_values(argc, argv, &stack_a);
	push_swap(&stack_a, &stack_b, mode, bench);
	return (0);
}

static void	print_stack(t_stack *stack)
{
	t_node			*current;
	unsigned int	index;

	index = 0;
	current = stack->first;
	while (current != NULL)
	{
		printf("Node %d: %d\n", index, current->num);
		current = current->next;
		index++;
	}
}

void print_bench(t_stack *s_a, t_stack *s_b, bool bench, t_mode mode, s_bench_count *bench_count)
{
	printf("[bench] disorder: %float\n", get_disorder(s_a));
	printf("[bench] strategy: %d\n", mode);
	if (mode == 1)
		printf("Simple / O(n²)\n");
	else if (mode == 2)
		printf("Medium / O(n√n)\n");
	else if (mode == 3)
		printf("Complex / O(n log n)\n");
	else if (mode == 4)
		printf("Adaptive\n");
	printf("[bench] total_ops: %d\n", bench_count->total_ops);
	printf("[bench] sa: %d sb: %d ss: %d pa: %d pb: %d\n",
		bench_count->sa, bench_count->sb, bench_count->ss,
		bench_count->pa, bench_count->pb);
	printf("[bench] sa: %d sb: %d ss: %d pa: %d pb: %d\n",
		bench_count->ra, bench_count->rb, bench_count->rr,
		bench_count->rra, bench_count->rrb, bench_count->rrr);
}

static void	push_swap(t_stack *s_a, t_stack *s_b, t_mode mode, bool bench)
{
	s_bench_count *bench_count;

	bench_count = ft_bzero(bench_count, sizeof(bench_count));
	if (mode == MODE_SIMPLE)
		s_a = simple_insertion_sort(s_a, s_b, bench, bench_count);
	else if (mode == MODE_MEDIUM)
		s_a = medium_algo_bucket(s_a, s_b, bench, bench_count);
	else if (mode == MODE_COMPLEX)
		s_a = complex_bin_lsd_radix(s_a, s_b, bench, bench_count);
	else if (mode == MODE_ADAPTIVE)
		s_a = adaptive(s_a, s_b, bench, bench_count);
	if (mode == MODE_BENCH)
		print_bench(s_a, s_b, bench, mode)
		


	(void)s_b;
	printf("Mode: %d\n", mode);
	printf("Benchmark: %d\n", bench);
	printf("Stack A size: %lu\n", s_a->size);
	printf("Stack A Contents:\n");
	print_stack(s_a);
	printf("Stack B size: %lu\n", s_b->size);
	printf("Stack B Contents:\n");
	print_stack(s_b);
}
