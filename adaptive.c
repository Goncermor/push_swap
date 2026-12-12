/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   adaptive.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: halin <halin@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 12:28:31 by gcerto-m          #+#    #+#             */
/*   Updated: 2026/12/11 10:04:44 by halin            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
/* 
#include "stack.h"
#include "sort.h"

void	adaptive(t_stack stack_a, t_stack stack_b, float disorder)
{
	// Things to take into consideration:
	// Size
	// Disorder

	if (disorder < 0.1)
		simple(&stack_a, &stack_b);
	else if (disorder < 0.5)
		medium(&stack_a, &stack_b);
	else
		complex(&stack_a, &stack_b);


	// TODO: Implement the adaptive selection of sorting algorithms.
	(void) stack_a;
	(void) stack_b;

	// Call as needed
	simple();
	medium();
	complex();
}
 */