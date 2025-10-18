##
## EPITECH PROJECT, 2025
## G-CPE-100-MPL-1-1-cpoolday10-16
## File description:
## Makefile
##

NAME = day10

SRC = $(shell find -name "*.c")

OBJ = $(SRC:.c=.o)

all: $(NAME)
	ar rc libmy.a *.o
	cp my.h ../../include/
	cp libmy.a ../

$(NAME) : $(OBJ)

clean:
	rm -rf $(OBJ)
