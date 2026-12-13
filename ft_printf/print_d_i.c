/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   print_d_i.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: halin <halin@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/23 12:23:40 by halin             #+#    #+#             */
/*   Updated: 2026/11/24 11:35:42 by halin            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	print_d_i(va_list *args, int fd)
{
	int			result;
	long int	long_d;
	int			count;

	result = 0;
	long_d = va_arg(*args, int);
	if (long_d < 0)
	{
		long_d = -long_d;
		if (write(fd, "-", 1) != 1)
			return (-1);
		result++;
	}
	count = putnbr_unsigned(long_d, fd);
	if (count == -1)
		return (-1);
	result += count;
	return (result);
}
