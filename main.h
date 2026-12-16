/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   def.h                                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: halin <halin@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/16 19:48:22 by gcerto-m          #+#    #+#             */
/*   Updated: 2026/12/16 20:53:10 by halin            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef MAIN_H
# define MAIN_H

# include "stack.h"
# include "args.h"

# define STDOUT 1
# define STDERR 2
# define EXIT_SUCCESS 0
# define EXIT_ERROR 1

/// @brief Enum representing the operating mode.
enum e_strategy
{
	STRAT_NONE = 0,
	STRAT_SIMPLE = 1,
	STRAT_MEDIUM = 2,
	STRAT_COMPLEX = 3,
	STRAT_ADAPTIVE = 4,
};

enum e_complexity
{
	CMPLX_N_SQUARED = 0,
	CMPLX_N_SQRT_N = 1,
	CMPLX_N_LOG_N = 2
};

typedef struct s_state
{
	t_stack				sa;
	t_stack				sb;
	bool				bench;
	enum e_strategy		strat;
	enum e_complexity	cmplx;
	unsigned int		sa;
	unsigned int		sb;
	unsigned int		ss;
	unsigned int		pa;
	unsigned int		pb;
	unsigned int		ra;
	unsigned int		rb;
	unsigned int		rr;
	unsigned int		rra;
	unsigned int		rrb;
	unsigned int		rrr;
}	t_state;

#endif
