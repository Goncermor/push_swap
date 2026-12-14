/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   ft_split_free.c                                   :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: gcerto-m <gcerto-m@student.42porto.com>   #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/12/14 15:57:56 by gcerto-m         #+#    #+#              */
/*   Updated: 2026/12/14 15:57:56 by gcerto-m        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include <stddef.h>
#include <stdlib.h>

void	ft_free_split(char **str_arr)
{
	unsigned int	index;

	if (str_arr == NULL)
		return ;
	index = 0;
	while (str_arr[index] != NULL)
	{
		free(str_arr[index]);
		index++;
	}
	free(str_arr[index]);
	free(str_arr);
}
