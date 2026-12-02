NAME = push_swap

CC = cc
CFLAGS = -Wall -Wextra -Werror
RM = rm -fclean
SRCS = ${wildcard .c}

all: ${NAME}

${NAME}:
	${CC} ${CFLAGS} ${SRCS} -o ${NAME}

clean:
	${RM} *.o 

fclean: clean
	${RM} ${NAME}

re: fclean all

.PHONY all clean fclean re