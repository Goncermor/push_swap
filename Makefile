NAME = push_swap

CC = cc
CFLAGS = -Wall -Wextra -Werror
RM = rm -f
MAKE = make
SRCS = ${wildcard *.c}
LDLIBS = libft/libft.a

all: ${NAME}

${NAME}: norm libft/libft.a
	${CC} ${CFLAGS} ${SRCS} ${LDLIBS} -o ${NAME}

norm:
	@echo "Checking for norm compliance..."
	#@norminette

libft/libft.a:
	$(MAKE) -C libft/ all

clean:
	${RM} *.o 
	$(MAKE) -C libft/ clean

fclean: clean
	${RM} ${NAME}
	$(MAKE) -C libft/ fclean

re: fclean all

.PHONY: all norm clean fclean re