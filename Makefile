NAME = push_swap

CC = cc
CFLAGS = -Wall -Wextra -Werror -I.
RM = rm -f
MAKE = make
SRCS = main.c args.c stack.c push.c swap.c rotate.c rotate_reverse.c simple_insertion.c medium_bucket.c \
complex_bin_lsd_radix.c disorder.c
# adaptive.c
OBJS = $(SRCS:.c=.o)
LDLIBS = libft/libft.a ft_printf/libftprintf.a

all: ${NAME}

${NAME}: ${OBJS} libft/libft.a
	${CC} ${CFLAGS} ${OBJS} ${LDLIBS} -o ${NAME}

norm:
	norminette

libft/libft.a:
	$(MAKE) -C libft/ all

clean:
	${RM} *.o
	$(MAKE) -C libft/ clean

fclean: clean
	${RM} ${NAME}
	$(MAKE) -C libft/ fclean

re: fclean all

test: ${NAME}


.PHONY: all norm clean fclean re
