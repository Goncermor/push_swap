NAME = push_swap

CC = cc
CFLAGS = -Wall -Wextra -Werror
RM = rm -f
MAKE = make
SRCS = ${wildcard *.c}
LDLIBS = libft/libft.a

libft/libft.a:
	$(MAKE) -C libft/ all

all: ${NAME}

${NAME}: libft/libft.a
	${CC} ${CFLAGS} ${SRCS} ${LDLIBS} -o ${NAME}

clean:
	${RM} *.o 
	$(MAKE) -C libft/ clean

fclean: clean
	${RM} ${NAME}
	$(MAKE) -C libft/ fclean

re: fclean all

	.PHONY all clean fclean re