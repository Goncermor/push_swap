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

#ifndef TYPES_H
# define TYPES_H

# include <stdbool.h>

# define STDOUT 1
# define STDERR 2
# define EXIT_SUCCESS 0
# define EXIT_ERROR 1

/// @brief Represents a node
typedef struct s_node
{
	/// @brief Number witch the node saves.
	int				num;
	/// @brief PTR to the previous node.
	struct s_node	*prev;
	/// @brief PTR to the next node.
	struct s_node	*next;
}	t_node;

/// @brief Stores the first and last nodes of a stack
typedef struct s_stack
{
	/// @brief PTR to the first node
	t_node			*first;
	/// @brief PTR to the last node
	t_node			*last;
	unsigned long	size;
}	t_stack;

/// @brief Enum of Available strategies.
typedef enum e_strategy
{
	STRATEGY_NONE = 0,
	STRATEGY_SIMPLE = 1,
	STRATEGY_MEDIUM = 2,
	STRATEGY_COMPLEX = 3,
	STRATEGY_ADAPTIVE = 4,
}	t_strategy;

/// @brief Enum of Available time complexities
typedef enum e_complexity
{
	COMPLEXITY_NONE = 0,
	COMPLEXITY_N_SQUARED = 1,
	COMPLEXITY_N_SQRT_N = 2,
	COMPLEXITY_N_LOG_N = 3
}	t_complexity;

/// @brief Struct that keeps the whole status of the program such as analitics
/// stacks strategies and complexities.
typedef struct s_state
{
	t_stack				stack_a;
	t_stack				stack_b;
	bool				bench;
	t_strategy			strat;
	t_complexity		cmplx;
	unsigned long		sa;
	unsigned long		sb;
	unsigned long		ss;
	unsigned long		pa;
	unsigned long		pb;
	unsigned long		ra;
	unsigned long		rb;
	unsigned long		rr;
	unsigned long		rra;
	unsigned long		rrb;
	unsigned long		rrr;
}	t_state;

typedef struct s_flag_strat_pair
{
	char		*flag;
	t_strategy	strat;
}	t_flag_strat_pair;

typedef struct s_bucket
{
	int	remaining;
	int	sorted;
	int	to_scan;
	int	bucket_start;
	int	bucket_end;
	int	distance;
}		t_bucket;

#endif
