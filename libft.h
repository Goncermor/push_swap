/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   libft.h                                           :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: gcerto-m <gcerto-m@student.42porto.com>   #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/12/02 13:01:41 by gcerto-m         #+#    #+#              */
/*   Updated: 2026/12/02 13:01:41 by gcerto-m        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

/// @brief Writes a string to standard output.
/// @param *s Source string
void	ft_putstr(char *s);

/// @brief Writes a string to a specified file descriptor.
/// @param *s Source string
/// @param fd Destination file descriptor
void	ft_putstr_fd(char *s, int fd);