/*
** EPITECH PROJECT, 2025
** detect ruhs
** File description:
** detects rush woth the o or b
*/

#include "rush3.h"

static int check_rush(int o, int b, int star)
{
    if (o == 1)
        return 1;
    if (b == 1)
        return 3;
    if (star == 1)
        return 2;
    return 0;
}

int detect_rush(const char *str)
{
    int o = 0;
    int b = 0;
    int star = 0;
    const char *save;

    for (save = str; *save; save++) {
        if (*save == 'o') {
            o = 1;
            break;
        }
        if (*save == 'B')
            b = 1;
        if (*save == '*')
            star = 1;
        if (*save == '/')
            star = 1;
    }
    check_rush(o, b, star);
    return 0;
}
