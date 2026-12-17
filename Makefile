NAME = push_swap

CC = cc
CFLAGS = -Wall -Wextra -Werror -I. -Ilibft -Ift_printf
RM = rm -v -f
MAKE = make
SRCS = main.c flags.c values.c stack.c \
	   push.c swap.c rotate.c rotate_reverse.c \
	   simple_selection.c medium_bucket.c \
	   complex_bin_lsd_radix.c disorder.c adaptive.c
OBJS = $(SRCS:.c=.o)
LIBFT = libft/libft.a
PRINTF = ft_printf/libftprintf.a
LIBS = $(LIBFT) $(PRINTF)

CHECKER = checker_linux
NUMBERS = 3 "2 1"

# Valgrind Config
VALGRIND = valgrind
VG_FLAGS = --leak-check=full --show-leak-kinds=all --error-exitcode=1

all: $(NAME) test
	@printf "\e[1;92mCompilation, norm compliance, and minimum functionality tests succeeded.\e[0m\n"

$(NAME): $(OBJS) $(LIBS)
	${CC} ${CFLAGS} ${OBJS} ${LIBS} -o ${NAME}

%.o: %.c args.h stack.h sort.h libft/libft.h ft_printf/ft_printf.h
	$(CC) $(CFLAGS) -c $< -o $@

norm: $(SRCS)
	@norminette

leaks: $(NAME)
	@$(VALGRIND) $(VG_FLAGS) ./${NAME} --simple $(NUMBERS)
	@$(VALGRIND) $(VG_FLAGS) ./${NAME} --medium $(NUMBERS)
	@$(VALGRIND) $(VG_FLAGS) ./${NAME} --complex $(NUMBERS)

$(LIBFT):
	@$(MAKE) -C libft/ all
$(PRINTF):
	@$(MAKE) -C ft_printf/ all

clean:
	@${RM} *.o
	@$(MAKE) -C libft/ clean
	@$(MAKE) -C ft_printf/ clean

fclean: clean
	@${RM} ${NAME}
	@$(MAKE) -C libft/ fclean
	@$(MAKE) -C ft_printf/ fclean

re: fclean all

test: norm leaks
	./$(NAME) --simple $(NUMBERS) | ./$(CHECKER) $(NUMBERS)
	./$(NAME) --medium $(NUMBERS) | ./$(CHECKER) $(NUMBERS)
	./$(NAME) --complex $(NUMBERS) | ./$(CHECKER) $(NUMBERS)

.PHONY: all norm leaks clean fclean re test
