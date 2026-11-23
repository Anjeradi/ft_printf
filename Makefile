CC = cc
CFLAGS = -Wall -Werror -Wextra -g
NAME = libftprintf.a
SRC = src/ft_printf.c src/number_management.c \
		src/string_management.c src/utils.c \
		src/hex_management.c

OBJ = $(SRC:%.c=%.o)

all: $(NAME)

$(NAME): $(OBJ)
	ar rcs $@ $^

prueba: src/prueba.c $(OBJ)
	$(CC) $(CFLAGS) $^ -o $@

%.o: %.c include/ft_printf.h
	$(CC) $(CFLAGS) -c $< -o $@

.PHONY: all clean fclean re

clean:
	rm -f $(OBJ)

fclean: clean
	rm -f $(NAME)

re: fclean all
