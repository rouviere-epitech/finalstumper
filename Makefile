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


SRC2 =  rush3.c \
				my_putchar.c \
				my_putstr.c \
				my_put_nbr.c \
				my_strlen.c \
				print_dim.c \
				print_many_rush.c \
				get_dim.c \
				detect_rush.c \
				end_line.c \
				print_rush_num.c

SRC_TESTS = tests/test_rush3.c

TFLAGS = -lcriterion --coverage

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

tests_run: re clean
	gcc -o unit_tests $(SRC2) $(SRC_TESTS) $(TFLAGS)
	./unit_tests
