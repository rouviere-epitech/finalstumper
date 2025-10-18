/*
** EPITECH PROJECT, 2025
** rush3
** File description:
** parse
*/

#include "rush3.h"

static void print_dim(int x, int y)
{
    my_putnbr(x);
    my_putchar(' ');
    my_putnbr(y);
}

static void print_rush_num(int rush, int x, int y)
{
    my_putstr("[rush1-");
    my_putnbr(rush);
    my_putstr("] ");
    print_dim(x, y);
}

static void print_many_rush(int x, int y)
{
    my_putstr("[rush1-3] ");
    print_dim(x, y);
    my_putstr(" || ");
    my_putstr("[rush1-4] ");
    print_dim(x, y);
    my_putstr(" || ");
    my_putstr("[rush1-5] ");
    print_dim(x, y);
    my_putchar('\n');
}

