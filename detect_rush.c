/*
** EPITECH PROJECT, 2025
** detect ruhs
** File description:
** detects rush woth the o or b
*/

#include "rush3.h"

int detect_rush(const char *str)
{
    const char *save;

    for (save = str; *save; save++) {
        if (*save == 'o')
            return 1;
        if (*save == 'B')
            return 3;
        if (*save == '*')
            return 2;
        if (*save == '/')
            return 2;
    }
    return 0;
}
