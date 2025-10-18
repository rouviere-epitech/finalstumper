/*
** EPITECH PROJECT, 2025
** detect ruhs
** File description:
** detects rush woth the o or b
*/

#include "rush3.h"

int detect_rush(const char *str)
{
    int o = 0;
    int b = 0;
    const char *save;

    for (save = str; *save; save++) {
        if (*save == 'o') {
            o = 1;
            break;
        }
        if(*save == 'B') {
            b = 1;
            
        }
    }
    if (o == 1)
        return 1;
    if (b == 1)
        return 3;
    return 0;
}
