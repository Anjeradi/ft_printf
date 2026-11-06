CC = cc
CFLAGS = -Wall -Werror -Wextra -g -c
NAME = libftprintf.a
OBJECTS = ft_printf.o
LIBFT = libft.a

all: $(NAME)

$(NAME): $(OBJECTS) $(LIBFT)
	ar rcs $@ $^

ft_printf.o: ft_printf.c ft_printf.h libft.h
	@$(CC) $(CFLAGS) $< -o $@

.PHONY: clean fclean re

clean:
	rm $(OBJECTS)

fclean: clean
	rm $(NAME)

re: fclean all
