NAME = libftprintf.a

CC = cc -Wall -Wextra -Werror

SOURCE = ft_printf.c print_d_i.c print_s.c print_f.c putnbr_unsigned.c

OBJECT = $(SOURCE:.c=.o)

all: $(NAME)

$(NAME): $(OBJECT)
	@ar rcs $(NAME) $(OBJECT)

$(OBJECT): ft_printf.h

%.o: %.c
	$(CC) -c $< -o $@

clean:
	@rm -v -f $(OBJECT)

fclean: clean
	@rm -v -f $(NAME)

re: fclean all

.PHONY: all clean fclean re
