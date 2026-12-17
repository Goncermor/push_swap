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

# include "types.h"

bool	process_flags(int argc, char *argv[], t_state *const st);
bool	process_values(int argc, char *argv[], t_state *const st);

#endif
