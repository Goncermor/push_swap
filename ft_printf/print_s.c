/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   print_s.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: halin <halin@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/23 17:10:59 by halin             #+#    #+#             */
/*   Updated: 2026/11/24 14:22:59 by halin            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	print_s(va_list *args, int fd)
{
	char	*str;
	int		i;
	int		result;
	int		count;

	count = 0;
	i = 0;
	str = va_arg(*args, char *);
	if (!str)
		return (write(fd, "(null)", 6));
	while (str[i])
	{
		result = write(fd, &str[i], 1);
		if (result != 1)
			return (-1);
		count += result;
		i++;
	}
	return (count);
}
