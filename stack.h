/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   stack.h                                           :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: gcerto-m <gcerto-m@student.42porto.com>   #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/12/02 11:15:44 by gcerto-m         #+#    #+#              */
/*   Updated: 2026/12/13 16:39:33 by gcerto-m        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#ifndef STACK_H
# define STACK_H

# include <stdbool.h>
# include <stdio.h>
# include <stdlib.h>
# include <unistd.h>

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

typedef struct s_bench_count
{
	unsigned int	sa;
	unsigned int	sb;
	unsigned int	ss;
	unsigned int	pa;
	unsigned int	pb;
	unsigned int	ra;
	unsigned int	rb;
	unsigned int	rr;
	unsigned int	rra;
	unsigned int	rrb;
	unsigned int	rrr;
	unsigned int	total_ops;
}	t_bench_count;

/// @brief Swap the first two elements at the top of Stack A.
/// @param *stack_a PTR to Stack A
/// @return Nothing
/// @note Does nothing if there is only one or no elements.
void	sa(t_stack *stack_a, bool bench, t_bench_count *bench_count);

/// @brief Swap the first two elements at the top of Stack B.
/// @param *stack_b PTR to Stack B
/// @return Nothing
/// @note Does nothing if there is only one or no elements.
void	sb(t_stack *stack_b, bool bench, t_bench_count *bench_count);

/// @brief Swap the first two elements at the top
/// of Stack A and Stack B (sa + sb).
/// @param *stack_a PTR to Stack A
/// @param *stack_b PTR to Stack B
/// @return Nothing
/// @note Does nothing if there is only one or no elements.
void	ss(t_stack *tack_a, t_stack *stack_b, bool bench,
			t_bench_count *bench_count);

/// @brief Takes the first element at the top of Stack B
/// and puts it at the top of Stack A.
/// @param *stack_a PTR to Stack A
/// @return Nothing
/// @note Does nothing if Stack B is empty.
void	pa(t_stack *stack_b, t_stack *stack_a, bool bench,
			t_bench_count	*bench_count);

/// @brief Takes the first element at the top of Stack A
/// and puts it at the top of Stack B.
/// @param *stack_a PTR to Stack A
/// @param *stack_b PTR to Stack B
/// @return Nothing
/// @note Does nothing if Stack A is empty.
void	pb(t_stack *stack_a, t_stack *stack_b, bool bench,
			t_bench_count	*bench_count);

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

/// @brief to take the argument passed from command line and initiate the stack
/// @param start_index the first argument that will pass into the stack
/// @return stack a
t_stack	*initiate_stack(char **argv, int argc, int start_index);

/// @brief to count the disorder
float	get_disorder(t_stack *a);

/// @brief Swaps the top two elements of Stack A.
/// @param stack_a Stack A
/// @param bench Whether benchmark mode is enabled
/// @note Does nothing if Stack A has fewer than two elements.
void	sa(t_stack *stack_a, bool bench, t_bench_count *bench_count);

/// @brief Swaps the top two elements of Stack B.
/// @param stack_b Stack B
/// @param bench Whether benchmark mode is enabled
/// @note Does nothing if Stack B has fewer than two elements.
void	sb(t_stack *stack_b, bool bench, t_bench_count *bench_count);

/// @brief Swaps the top two elements of both stacks.
/// @param stack_a Stack A
/// @param stack_b Stack B
/// @param bench Whether benchmark mode is enabled
/// @note A stack with fewer than two elements is left unchanged.
void	ss(t_stack *stack_a, t_stack *stack_b, bool bench,
			t_bench_count	*bench_count);

/// @brief Moves the top element of Stack B to the top of Stack A.
/// @param stack_b Stack to take the element from
/// @param stack_a Stack to move the element to
/// @param bench Whether benchmark mode is enabled
/// @note Does nothing if Stack B is empty.
void	pa(t_stack *stack_b, t_stack *stack_a, bool bench,
			t_bench_count	*bench_count);

/// @brief Moves the top element of Stack A to the top of Stack B.
/// @param stack_a Stack to take the element from
/// @param stack_b Stack to move the element to
/// @param bench Whether benchmark mode is enabled
/// @note Does nothing if Stack A is empty.
void	pb(t_stack *stack_a, t_stack *stack_b, bool bench,
			t_bench_count	*bench_count);

/// @brief Rotates Stack A up by one; its first element becomes the last.
/// @param stack_a Stack A
void	ra(t_stack *stack_a, bool bench, t_bench_count *bench_count);

/// @brief Rotates Stack B up by one; its first element becomes the last.
/// @param stack_b Stack B
void	rb(t_stack *stack_b, bool bench, t_bench_count *bench_count);

/// @brief Rotates Stack A down by one; its last element becomes the first.
/// @param stack_a Stack A
void	rra(t_stack *stack_a, bool bench, t_bench_count *bench_count);

/// @brief Rotates Stack B down by one; its last element becomes the first.
/// @param stack_b Stack B
void	rrb(t_stack *stack_b, bool bench,
			t_bench_count *bench_count);

/// @brief Reverse-rotates Stacks A and B at the same time.
/// @param stack_a Stack A
/// @param stack_b Stack B
void	rrr(t_stack *stack_a, t_stack *stack_b, bool bench,
			t_bench_count *bench_count);

#endif
