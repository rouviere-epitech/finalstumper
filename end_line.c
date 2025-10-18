/*
** EPITECH PROJECT, 2025
** end_line
** File description:
** end the line used
*/

#include "rush3.h"

void end_line(dim_t *d, int *i)
{
    if (d->y == 0)
        d->x = *i;
    d->y += 1;
    *i = 0;
    return;
}
