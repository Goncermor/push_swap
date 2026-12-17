/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort.h                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: halin <halin@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 12:29:37 by gcerto-m          #+#    #+#             */
/*   Updated: 2026/12/16 20:18:42 by halin            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef SORT_H
# define SORT_H

# include "types.h"

t_node	*max_min(const t_stack *a, int max_or_min);
void	simple_selection_sort(t_state *const st);
void	medium_algo_bucket(t_state *const st);
void	complex_bin_lsd_radix(t_state *const st);
void	adaptive(t_state *const st);

#endif
