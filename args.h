/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   args.h                                            :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: gcerto-m <gcerto-m@student.42porto.com>   #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/12/04 15:55:54 by gcerto-m         #+#    #+#              */
/*   Updated: 2026/12/04 15:56:37 by gcerto-m        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#ifndef ARGS_H
# define ARGS_H

/// @brief Enum representing the operating mode.
typedef enum e_mode
{
	MODE_NONE = 0,
	MODE_SIMPLE = 1,
	MODE_MEDIUM = 2,
	MODE_COMPLEX = 3,
	MODE_ADAPTIVE = 4,
}	t_mode;

/// @brief Pairs a string flag to a mode from e_mode.
typedef struct s_flag_mode_pair
{
	char	*flag;
	t_mode	mode;
}	t_flag_mode_pair;

/// @brief
/// @param argc
/// @param argv
/// @param stack_a
/// @param mode
/// @return
bool	process_flags(int argc, char *argv[], t_mode *mode, bool *bench);

/// @brief
/// @param argc
/// @param argv
/// @param stack_a
/// @param mode
/// @return
bool	process_values(int argc, char *argv[], t_stack *stack_a);

#endif
