/*
** EPITECH PROJECT, 2025
** rush3.c
** File description:
** rush3
*/

#include "rush3.h"

int rush3(char *str)
{
    dim_t dim;
    int rush;

    dim = get_dim(str);
    if (dim.x <= 0 || dim.y <= 0) {
        my_putstr("none\n");
        return 84;
    }
    if (dim.x == 1 || dim.y == 1) {
        if (str[0] != 'o' && str[0] != '*' && str[0] != '/') {
            print_many_rush(dim.x, dim.y);
            return 0;
        }
    }
    rush = detect_rush(str);
    if (rush == 0)
        my_putstr("none\n");
    print_rush_num(rush, dim.x, dim.y);
    my_putchar('\n');
    return 0;
}
