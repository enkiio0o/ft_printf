NAME = libftprintf.a

# Quell- und Objektdateien
SOURCE = ft_printf.c \
          ft_print_hex.c \
          ft_print_sci.c \
          ft_utils_printf.c \
          ft_print_pointer.c

OBJECTS = $(SOURCE:.c=.o)

# Compiler und Flags
CC = cc
CFLAGS = -Wall -Wextra -Werror

# Zielregel zum Erstellen der Bibliothek
$(NAME): $(OBJECTS)
	ar -rcs $(NAME) $(OBJECTS)

# Regel zum Erstellen der Objektdateien
%.o: %.c
	$(CC) $(CFLAGS) -c $< -o $@

# Phony Targets
.PHONY: all clean fclean re

# Default Ziel
all: $(NAME)

# Aufräumen von Objektdateien
clean: 
	rm -f $(OBJECTS)

# Vollständiges Aufräumen
fclean: clean
	rm -f $(NAME)

# Neu bauen
re: fclean all