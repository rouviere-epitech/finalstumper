/*
** EPITECH PROJECT, 2025
** my_strcat
** File description:
** concat 2 strings
*/
#include "my.h"

char *my_strcat(char *dest, char const *src)
{
    int jdx = 0;
    int idx = 0;

    while (dest[idx] != '\0')
        idx++;
    while (src[jdx] != '\0') {
        dest[idx] = src[jdx];
        idx++;
        jdx++;
    }
    dest[idx] = '\0';
    return dest;
}
