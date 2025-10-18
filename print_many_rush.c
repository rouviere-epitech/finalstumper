/*
** EPITECH PROJECT, 2025
** print_many_rush
** File description:
** print for rush 3 4 5
*/

#include "rush3.h"

void print_many_rush(int x, int y)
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
    return;
}
