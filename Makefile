NAME = push_swap

CC = cc
CFLAGS = -Wall -Wextra -Werror
RM = rm -f
MAKE = make
SRCS = main.c args.c stack.c push.c swap.c rotate.c rotate_reverse.c simple_insertion.c medium_bucket.c 
# complex_radix.c 
# adaptive.c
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
