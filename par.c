/*
** EPITECH PROJECT, 2025
** rush3
** File description:
** parse
*/

#include "rush3.h"

static void print_dim(int x, int y)
{
    my_put_nbr(x);
    my_putchar(' ');
    my_put_nbr(y);
}

static void print_rush_num(int rush, int x, int y)
{
    my_putstr("[rush1-");
    my_put_nbr(rush);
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

static void end_line(dim_t *d, int *i)
{
    if (d->y == 0)
        d->x = *i;
    d->y += 1;
    *i = 0;
}

static dim_t get_dim(const char *str)
{
    dim_t d;
    int i;
    const char *save;

    d.x = 0;
    d.y = 0;
    i = 0;
    for (save = str; *save; save++) {
        if (*save != '\n') {
            i += 1;
            continue;
        }
        end_line(&d, &i);
    }
    if (i > 0)
        end_line(&d, &i);
    return d;
}

static int detect_rush(const char *str)
{
    int o = 0;
    int b = 0;
    const char *save;

    for (save = str; *save; save++) {
        if (*save == 'o') {
            o = 1;
            break;
        }
        if (*save == 'B') {
            b = 1;
            break;
        }
    }
    if (o == 1)
        return 1;
    if (b == 1)
        return 3;
    return 0;
}

int par(char *str)
{
    dim_t dim;
    int rush;

    dim = get_dim(str);
    if (dim.x <= 0 || dim.y <= 0) {
        my_putstr("none\n");
        return 0;
    }
    if (dim.x == 1 || dim.y == 1) {
        print_many_rush(dim.x, dim.y);
        return 0;
    }
    rush = detect_rush(str);
    if (rush == 0) {
        my_putstr("none\n");
        return 0;
    }
    print_rush_num(rush, dim.x, dim.y);
    my_putchar('\n');
    return 0;
}
