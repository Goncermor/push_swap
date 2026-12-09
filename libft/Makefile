NAME=libft.a

CC = cc
AR = ar
RM = rm -f

CFLAGS = -Wall -Wextra -Werror
ARFLAGS = rvs

SOURCES=${wildcard *.c}

OBJECTS = ${SOURCES:.c=.o}

${NAME}: ${OBJECTS}
	${AR} ${ARFLAGS} ${NAME} ${OBJECTS}

%.o: %.c libft.h
	${CC} ${CFLAGS} -c $< -o $@

all: $(NAME)

clean:
	${RM} ${SOURCES:.c=.o}

fclean: clean
	${RM} ${NAME}

re: fclean all

bonus: all

.PHONY: all clean fclean re