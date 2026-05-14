CCFLAGS := -Wall -Wextra -Werror
NAME = libft.a
CC = cc
SRCS_DIR := srcs/
SRCS = $(SRCS_DIR)ft_putchar.c \
	$(SRCS_DIR)ft_swap.c \
	$(SRCS_DIR)ft_putstr.c \
	$(SRCS_DIR)ft_strlen.c \
	$(SRCS_DIR)ft_strcmp.c

INCLUDES = includes
OBJ = $(SRCS:.c=.o)

all: $(NAME)

.c.o:
	$(CC) $(CCFLAGS) -c -I$(INCLUDES) $< -o $(<:.c=.o)

$(NAME): $(OBJ)
	ar rcs $(NAME) $(OBJ)

clean:
	rm -f $(OBJ)

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re
