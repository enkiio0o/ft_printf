NAME = libftprintf.a

SOURCE = ft_printf.c \
         ft_print_hex.c \
         ft_print_sci.c \
         ft_utils_printf.c \
         ft_print_pointer.c

OBJECTS = $(SOURCE:.c=.o)

CC = cc
CFLAGS = -Wall -Wextra -Werror

.PHONY: all clean fclean re

all: $(NAME)

$(NAME): $(OBJECTS)
	ar -rcs $(NAME) $(OBJECTS)

%.o: %.c
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -f $(OBJECTS)

fclean: clean
	rm -f $(NAME)

re: fclean all