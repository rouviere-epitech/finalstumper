/*
** EPITECH PROJECT, 2025
** print_rush_num
** File description:
** print the rush number asked
*/

#include "rush3.h"

void print_rush_num(int rush, int x, int y)
{
    my_putstr("[rush1-");
    my_put_nbr(rush);
    my_putstr("] ");
    print_dim(x, y);
    return;
}
