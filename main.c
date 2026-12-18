/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: halin <halin@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 11:07:27 by gcerto-m          #+#    #+#             */
/*   Updated: 2026/12/16 20:52:21 by halin            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "sort.h"
#include "stack.h"
#include "args.h"
#include "libft/libft.h"
#include "ft_printf/ft_printf.h"

static unsigned long	total_ops(const t_state *const st)
{
	return (st->pa + st->pb
		+ st->sa + st->sb + st->ss
		+ st->ra + st->rb + st->rr
		+ st->rra + st->rrb + st->rrr);
}

// prints the strategy in <Strategy> / <Time complexity format>
static void	print_strategy(t_strategy strategy, t_complexity complexity)
{
	if (strategy == STRATEGY_SIMPLE)
		ft_printf(STDERR, "Simple");
	else if (strategy == STRATEGY_MEDIUM)
		ft_printf(STDERR, "Medium");
	else if (strategy == STRATEGY_COMPLEX)
		ft_printf(STDERR, "Complex");
	else if (strategy == STRATEGY_ADAPTIVE)
		ft_printf(STDERR, "Adaptive");
	ft_putstr_fd(" / ", STDERR);
	if (complexity == COMPLEXITY_N_SQUARED)
		ft_putstr_fd("O(n²)", STDERR);
	else if (complexity == COMPLEXITY_N_SQRT_N)
		ft_putstr_fd("O(n√n)", STDERR);
	else if (complexity == COMPLEXITY_N_LOG_N)
		ft_putstr_fd("O(n log n)", STDERR);
	ft_putchar_fd('\n', STDERR);
}

static void	print_bench(const t_state *const st, float disorder)
{
	ft_printf(STDERR, "[bench] disorder: %f%%\n", disorder * 100);
	ft_printf(STDERR, "[bench] strategy: ");
	print_strategy(st->strategy, st->cmplx);
	ft_printf(STDERR, "[bench] total_ops: %d\n", total_ops(st));
	ft_printf(STDERR, "[bench] sa: %d sb: %d ss: %d pa: %d pb: %d\n",
		st->sa, st->sb, st->ss,
		st->pa, st->pb);
	ft_printf(STDERR, "[bench] ra: %d rb: %d rr: %d rra: %d rrb: %d rrr: %d\n",
		st->ra, st->rb, st->rr,
		st->rra, st->rrb, st->rrr);
}

// Chooses the appropirate function based on the strategy.
static void	push_swap(t_state *const st)
{
	float			disorder;

	disorder = get_disorder(&st->stack_a);
	if (disorder == 0)
		return ;
	if (st->strategy == STRATEGY_SIMPLE)
		simple_selection_sort(st);
	else if (st->strategy == STRATEGY_MEDIUM)
		medium_algo_bucket(st);
	else if (st->strategy == STRATEGY_COMPLEX)
		complex_bin_lsd_radix(st);
	else if (st->strategy == STRATEGY_ADAPTIVE)
		adaptive(st);
	if (st->bench == true)
		print_bench(st, disorder);
}

// Where it all starts ¯\_(ツ)_/¯
int	main(int argc, char *argv[])
{
	t_state	st;

	if (argc < 2)
		return (EXIT_SUCCESS);
	st = (t_state){0};
	if (process_flags(argc, argv, &st) == false
		|| process_values(argc, argv, &st) == false)
	{
		ft_putstr_fd("Error\n", STDERR);
		return (EXIT_FAILURE);
	}
	push_swap(&st);
	stack_free(&st.stack_a);
	stack_free(&st.stack_b);
	return (EXIT_SUCCESS);
}
