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

/*
static void	print_stack(const t_stack *const stack)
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
}
*/

static unsigned long	total_ops(const t_state *const st)
{
	return (st->pa + st->pb
		+ st->sa + st->sb + st->ss
		+ st->ra + st->rb + st->rr
		+ st->rra + st->rrb + st->rrr);
}

static void	print_bench(const t_state *const st, float disorder)
{
	ft_printf(2, "[bench] disorder: %f%%\n", disorder * 100);
	ft_printf(2, "[bench] strategy: ");
	if (st->strat == STRAT_SIMPLE)
		ft_printf(2, "Simple / O(n²)\n");
	else if (st->strat == STRAT_MEDIUM)
		ft_printf(2, "Medium / O(n√n)\n");
	else if (st->strat == STRAT_COMPLEX)
		ft_printf(2, "Complex / O(n log n)\n");
	else if (st->strat == STRAT_ADAPTIVE)
		ft_printf(2, "Adaptive\n");
	ft_printf(2, "[bench] total_ops: %d\n", total_ops(st));
	ft_printf(2, "[bench] sa: %d sb: %d ss: %d pa: %d pb: %d\n",
		st->sa, st->sb, st->ss,
		st->pa, st->pb);
	ft_printf(2, "[bench] ra: %d rb: %d rr: %d rra: %d rrb: %d rrr: %d\n",
		st->ra, st->rb, st->rr,
		st->rra, st->rrb, st->rrr);
}

static void	push_swap(t_state *const st)
{
	float			disorder;

	disorder = get_disorder(&st->stack_a);
	if (st->strat == STRAT_SIMPLE)
		simple_selection_sort(st);
	else if (st->strat == STRAT_MEDIUM)
		medium_algo_bucket(st);
	else if (st->strat == STRAT_COMPLEX)
		complex_bin_lsd_radix(st);
	else if (st->strat == STRAT_ADAPTIVE)
		adaptive(st);
	if (st->bench == true)
		print_bench(st, disorder);
}

// Where it all starts ¯\_(ツ)_/¯

int	main(int argc, char *argv[])
{
	t_state	st;

	if (argc < 2)
		return (0);
	st = (t_state){0};
	if (process_flags(argc, argv, &st) == false
		|| process_values(argc, argv, &st) == false)
	{
		ft_putstr_fd("Error", STDERR);
		return (EXIT_FAILURE);
	}
	push_swap(&st);
	stack_free(&st.stack_a);
	stack_free(&st.stack_b);
	return (EXIT_SUCCESS);
}
