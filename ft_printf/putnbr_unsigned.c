/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   print_u.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: halin <halin@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/23 12:24:53 by halin             #+#    #+#             */
/*   Updated: 2026/11/24 11:45:10 by halin            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	putnbr_unsigned(long int long_d, int fd)
{
	char	c;
	int		count;
	int		res;

	count = 0;
	if (long_d >= 10)
	{
		res = putnbr_unsigned(long_d / 10, fd);
		if (res < 0)
			return (-1);
		count += res;
	}
	c = (long_d % 10) + '0';
	if (write(fd, &c, 1) < 0)
		return (-1);
	count++;
	return (count);
}

