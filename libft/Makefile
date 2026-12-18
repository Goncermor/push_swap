NAME=libft.a

CC = cc
AR = ar
RM = rm -v -f

CFLAGS = -Wall -Wextra -Werror
ARFLAGS = rvs

SOURCES= ft_strlen.c ft_atoi.c ft_isdigit.c ft_isstrnumber.c \
	ft_putchar_fd.c ft_putendl_fd.c ft_putstr_fd.c ft_strcmp.c \
	ft_bzero.c ft_split.c ft_strchcount.c ft_split_free.c  ft_strncmp.c

OBJECTS = ${SOURCES:.c=.o}

${NAME}: ${OBJECTS}
	${AR} ${ARFLAGS} ${NAME} ${OBJECTS}

%.o: %.c libft.h
	${CC} ${CFLAGS} -c $< -o $@

all: $(NAME)

clean:
	@${RM} ${SOURCES:.c=.o}

fclean: clean
	@${RM} ${NAME}

re: fclean all

bonus: all

.PHONY: all clean fclean re
