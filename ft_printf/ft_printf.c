/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: halin <halin@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/23 12:20:40 by halin             #+#    #+#             */
/*   Updated: 2026/11/24 14:21:45 by halin            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	data_type(const char *str, va_list *args, int result, int fd)
{
	if (*str == 's')
		result = print_s(args, fd);
	else if (*str == 'd' || *str == 'i')
		result = print_d_i(args, fd);
	else if (*str == 'f')
		result = print_f(args, fd);
	else if (*str == '%')
		return (write(fd, "%", 1));
	else
		return (-1);
	return (result);
}

int	ft_printf(int fd, const char *str, ...)
{
	va_list	args;
	int		result;
	int		count;

	count = 0;
	result = 0;
	va_start(args, str);
	while (*str)
	{
		if (*str != '%')
			result = write(fd, str, 1);
		else
		{
			str++;
			result = data_type(str, &args, result, fd);
			if (*str == '\0')
				return (va_end(args), -1);
		}
		if (result == -1)
			return (-1);
		str++;
		count += result;
	}
	return (va_end(args), count);
}
/* 
int	main(void)
{
	ft_printf(1, "hi\n");

	ft_printf(1, "%s\n", "babybutt");

	ft_printf(1, "%d\n", 10);

	ft_printf(1, "%f\n", 0.27327);

	ft_printf(1, "%%\n");

} */