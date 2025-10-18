##
## EPITECH PROJECT, 2025
## makefile
## File description:
## makefile
##

SRC =   my_putchar.c \
	my_putstr.c \
	my_put_nbr.c \
	my_strlen.c \
	main.c \
	par.c

OBJ = $(SRC:.c=.o)

NAME = rush3

all: $(NAME)

$(NAME): $(OBJ)
	epiclang -o $(NAME) $(OBJ) -g3 -W -Wall -Wextra

clean:
	rm -f $(OBJ)

fclean: clean
	rm -f $(NAME)

re: fclean all
