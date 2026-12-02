/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: halin <halin@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 11:07:00 by gcerto-m          #+#    #+#             */
/*   Updated: 2026/12/02 12:04:17 by halin            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

typedef struct s_stack
{
    int number;
    struct s_stack *next;

} t_stack;

typedef struct s_node
{
    int number;
    struct s_node *next;
    struct s_node *prev;
} t_node;