NAME = push_swap

CC = cc
CFLAGS = -Wall -Wextra -Werror -I. -Ilibft -Ift_printf -g
RM = rm -f
MAKE = make
SRCS = main.c flags.c values.c stack.c \
	   push.c swap.c rotate.c rotate_reverse.c \
	   simple_insertion.c medium_bucket.c \
	   complex_bin_lsd_radix.c disorder.c
OBJS = $(SRCS:.c=.o)
LIBFT = libft/libft.a
PRINTF = ft_printf/libftprintf.a
LIBS = $(LIBFT) $(PRINTF)

all: $(NAME)

$(NAME): $(OBJS) $(LIBS)
	${CC} ${CFLAGS} ${OBJS} ${LIBS} -o ${NAME}

%.o: %.c args.h stack.h sort.h libft/libft.h ft_printf/ft_printf.h
	$(CC) $(CFLAGS) -c $< -o $@

norm:
	norminette

$(LIBFT):
	$(MAKE) -C libft/ all
$(PRINTF):
	$(MAKE) -C ft_printf/ all

clean:
	${RM} *.o
	$(MAKE) -C libft/ clean
	$(MAKE) -C ft_printf/ clean

fclean: clean
	${RM} ${NAME}
	$(MAKE) -C libft/ fclean
	$(MAKE) -C ft_printf/ fclean

re: fclean all

test: ${NAME}


.PHONY: all norm clean fclean re
