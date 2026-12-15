/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   ft_isnumber_ascii.c                               :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: username <username@student.42tokyo.jp>    #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/12/04 11:07:00 by username         #+#    #+#              */
/*   Updated: 2026/12/04 11:56:09 by username        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

bool	ft_isstrnumber(char *str)
{
	if (str == NULL)
		return (false);
	if (*str == '+' || *str == '-')
		str++;
	if (*str == '\0')
		return (false);
	while (*str != '\0')
	{
		if (ft_isdigit(*str) == false)
			return (false);
		str++;
	}
	return (true);
}
