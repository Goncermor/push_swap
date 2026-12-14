/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   libft.h                                           :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: username <username@student.42tokyo.jp>    #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/11/03 12:18:18 by username         #+#    #+#              */
/*   Updated: 2026/12/04 11:04:42 by username        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#ifndef LIBFT_H
# define LIBFT_H

# include <stddef.h>
# include <stdbool.h>
# include <stdlib.h>

//typedef struct s_list
//{
//	void			*content;
//	struct s_list	*next;
//}	t_list;

bool			ft_isdigit(char c);
bool			ft_isstrnumber(char *str);
size_t			ft_strlen(const char *s);
int				ft_strcmp(const char *s1, const char *s2);
long			ft_atol(const char *nptr);
void			ft_putchar_fd(char c, int fd);
void			ft_putstr_fd(char *s, int fd);
void			ft_putendl_fd(char *s, int fd);
void			ft_bzero(void *s, size_t n);
char			**ft_split(char const *s, char c);
char			*ft_substr(char const *s, unsigned int start, size_t len);
char			*ft_strtrim(char const *s1, char const *set);
unsigned int	ft_strchcount(char *str, char c);

#endif
