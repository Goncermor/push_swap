/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   ft_strchcount.c                                   :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: gcerto-m <gcerto-m@student.42porto.com>   #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/12/14 11:37:56 by gcerto-m         #+#    #+#              */
/*   Updated: 2026/12/14 11:37:56 by gcerto-m        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

unsigned int	ft_strspacecount(char *str)
{
	unsigned int	count;

	if (str == NULL)
		return (0);
	count = 0;
	while (*str != '\0')
	{
		if (ft_isspace(*str) == true)
			count++;
		str++;
	}
	return (count);
}
