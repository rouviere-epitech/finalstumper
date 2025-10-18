/*
** EPITECH PROJECT, 2025
** get dim
** File description:
** get the dimensions asked
*/

#include "rush3.h"

dim_t get_dim(const char *str)
{
    dim_t d;
    int i = 0;
    const char *save;

    d.x = 0;
    d.y = 0;
    for (save = str; *save; save++) {
        if (*save != '\n') {
            i++;
            continue;
        }
        end_line(&d, &i);
    }
    if (i > 0)
        end_line(&d, &i);
    return d;
}
