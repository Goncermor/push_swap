/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   print_f.c                                         :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: halin <halin@student.42porto.com>         #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/12/16 14:54:15 by gcerto-m         #+#    #+#              */
/*   Updated: 2026/12/16 14:54:15 by gcerto-m        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	put_unsigned_float_fd(double n, int fd)
{
	long	int_part;
	long	fraction_part;
	int		count;
	int		write_count;

	write_count = 0;
	count = 0;
	int_part = (long) n;
	n = n - int_part;
	fraction_part = (long)(n * 100 + 0.5);
	count = putnbr_unsigned(int_part, fd);
	write_count = write(fd, ".", 1);
	if (n < 0.1)
		write_count = write_count + write(fd, "0", 1);
	count = write_count + count + putnbr_unsigned(fraction_part, fd);
	return (count);
}

int	print_f(va_list *args, int fd)
{
	int		result;
	double	n;

	n = va_arg(*args, double);
	result = put_unsigned_float_fd(n, fd);
	return (result);
}
