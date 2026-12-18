/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   libft.h                                           :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: gcerto-m <gcerto-m@student.42porto.com>   #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/11/03 12:18:18 by gcerto-m         #+#    #+#              */
/*   Updated: 2026/12/18 15:11:45 by gcerto-m        ###   ########.fr        */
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
bool			ft_isspace(char c);
bool			ft_isstrnumber(char *str);
size_t			ft_strlen(const char *s);
int				ft_strcmp(const char *s1, const char *s2);
long			ft_atol(const char *nptr);
void			ft_putchar_fd(char c, int fd);
void			ft_putstr_fd(char *s, int fd);
void			ft_putendl_fd(char *s, int fd);
void			ft_bzero(void *s, size_t n);
char			**ft_split(char const *s, char c);
char			**ft_split_space(char const *s);
unsigned int	ft_strspacecount(char *str);
void			ft_free_split(char **str_arr);
void			*ft_calloc(size_t nmemb, size_t size);
size_t			ft_strlcpy(char *dst, const char *src, size_t size);

#endif
