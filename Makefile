##
## EPITECH PROJECT, 2025
## makefile
## File description:
## makefile rush
##

SRC =   my_putchar.c \
	my_putstr.c \
	my_put_nbr.c \
	my_strlen.c \
	main.c \
	print_dim.c \
	print_many_rush.c \
	get_dim.c \
	detect_rush.c \
	end_line.c \
	print_rush_num.c \
	rush3.c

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

auto: re clean
	gcc -o unit_tests rush3.c tests/test_rush3.c -lcriterion my_putstr.c get_dim.c print_many_rush.c detect_rush.c print_rush_num.c my_putchar.c end_line.c print_dim.c my_put_nbr.c --coverage && ./unit_tests
