
NAME=libftprintf.a
CC=cc
CFLAGS=-Wall -Wextra -Werror
SRCS=  ft_printf.c \
       ft_table.c \
       ft_handlers_char_str.c \
       ft_handlers_hex.c \
       ft_handlers_int.c \
       ft_handlers_ptr_percent.c\
       ft_putchar.c \
       ft_putstring.c \
       ft_putnbr.c \
       ft_putunsigned.c \
       ft_puthex.c \
       ft_puthexu.c \
       ft_putptr.c
OBJ = $(SRCS:.c=.o)


all: $(NAME)

$(NAME): $(OBJ)
	ar rcs $(NAME) $(OBJ)

%.o: %.c
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -f $(OBJ)

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re
