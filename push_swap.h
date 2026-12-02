/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: halin <halin@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 11:07:00 by gcerto-m          #+#    #+#             */
/*   Updated: 2026/12/02 18:07:09 by halin            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

#include <stdlib.h>
#include <stdio.h>
typedef struct s_stack
{
    struct s_node *start_node;
    struct s_node *end_node;
    struct s_node *next;
} t_stack;

typedef struct s_node
{
    int number;
    struct s_node *next;
    struct s_node *prev;
} t_node;

#endif