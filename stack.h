/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   stack.h                                           :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: gcerto-m <gcerto-m@student.42porto.com>   #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/12/02 11:15:44 by gcerto-m         #+#    #+#              */
/*   Updated: 2026/12/02 11:15:44 by gcerto-m        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#ifndef STACK_H
# define STACK_H

# include <stdbool.h>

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

/// @brief Enum representing the operating mode.
typedef enum e_mode
{
	MODE_NONE,
	MODE_SIMPLE,
	MODE_MEDIUM,
	MODE_COMPLEX,
	MODE_ADAPTIVE,
	MODE_BENCH
}	t_mode;

/// @brief Swap the first two elements at the top of Stack A.
/// @param *stack_a PTR to Stack A
/// @return Nothing
/// @note Does nothing if there is only one or no elements.
void	sa(t_stack *stack_a);

/// @brief Swap the first two elements at the top of Stack B.
/// @param *stack_b PTR to Stack B
/// @return Nothing
/// @note Does nothing if there is only one or no elements.
void	sb(t_stack *stack_b);

/// @brief Swap the first two elements at the top
/// of Stack A and Stack B (sa + sb).
/// @param *stack_a PTR to Stack A
/// @param *stack_b PTR to Stack B
/// @return Nothing
/// @note Does nothing if there is only one or no elements.
void	ss(t_stack *stack_a, t_stack *stack_b);

/// @brief Takes the first element at the top of Stack B
/// and puts it at the top of Stack A.
/// @param *stack_a PTR to Stack A
/// @return Nothing
/// @note Does nothing if Stack B is empty.
void	pa(t_stack *stack_b, t_stack *stack_a);

/// @brief Takes the first element at the top of Stack A
/// and puts it at the top of Stack B.
/// @param *stack_a PTR to Stack A
/// @param *stack_b PTR to Stack B
/// @return Nothing
/// @note Does nothing if Stack A is empty.
void	pb(t_stack *stack_a, t_stack *stack_b);

/// @brief Appends a node to a stack
/// @param *stack PTR to a stack
/// @return FALSE on error and TRUE otherwise
bool	append_node(int num, t_stack *stack);

/// @brief Allocates and returns a t_stack struct
/// @return PTR to a stack
t_stack	*stack_init(void);

/// @brief Frees a stack and all of its nodes.
/// @param stack Stack to be freed
void	stack_free(t_stack *stack);

/// @brief Checks if a stack contains a specific number.
/// @param stack Stack to be checked
/// @param num Number to be searched for
/// @return TRUE if the number is found, FALSE otherwise
bool	contains(t_stack *stack, int num);

#endif