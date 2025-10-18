##
## EPITECH PROJECT, 2025
## makefile
## File description:
## makefile
##

SRC     =   my_putchar.c \
            my_put_str.c \
            my_putnbr.c \
            my_strlen.c

OBJ     =   $(SRC:.c=.o)

NAME    =   rush3

all: $(NAME)

$(NAME): $(OBJ)
    epiclang -o $(NAME) $(OBJ)

clean: $(OBJ)
    rm -f $(OBJ)

fclean: clean
    rm -f $(NAME)

re: fclean all
