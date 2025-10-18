/*
** EPITECH PROJECT, 2025
** my_strncat
** File description:
** concats n char in s
*/
#include "my.h"

char *my_strncat(char *dest, char const *src, int nb)
{
    int idx = my_strlen(dest);
    int jdx = 0;

    while (jdx != nb) {
        dest[idx] = src[jdx];
        idx++;
        jdx++;
    }
    return dest;
}
