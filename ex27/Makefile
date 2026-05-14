NAME	= ft_display_file
SRCDIR	= srcs
INCDIR	= includes
CC	= cc
CFLAGS	= -Wall -Wextra -Werror

SRC = $(addprefix $(SRCDIR)/, \
	main.c \
	ft_putchar.c \
	ft_putstr.c \
)

OBJ	= $(SRC:.c=.o)

all: $(NAME)

$(NAME): $(OBJ)
	$(CC) $(CFLAGS) -o $(NAME) $(OBJ)

%.o: %.c
	$(CC) $(CFLAGS) -I$(INCDIR) -c $< -o $@

clean:
	rm -f $(OBJ)

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re