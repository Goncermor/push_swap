/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   adaptive.c                                        :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: gcerto-m <gcerto-m@student.42porto.com>   #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/12/17 17:40:16 by gcerto-m         #+#    #+#              */
/*   Updated: 2026/12/17 17:40:16 by gcerto-m        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "types.h"
#include "sort.h"
#include "stack.h"

void	adaptive(t_state *const st)
{
	float	disorder;

	disorder = get_disorder(&st->stack_a);
	if (st->stack_a.size < 35)
		simple_selection_sort(st);
	if (st->stack_a.size >= 90)
		complex_bin_lsd_radix(st);
	if (st->stack_a.size >= 35 && st->stack_a.size < 90)
	{
		if (disorder < 0.2)
			simple_selection_sort(st);
		if (disorder < 0.5 && disorder >= 0.2)
			medium_algo_bucket(st);
		if (disorder >= 0.5)
			complex_bin_lsd_radix(st);
	}
}
