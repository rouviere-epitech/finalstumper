/*
** EPITECH PROJECT, 2025
** my_strcpy
** File description:
** copies a string into another
*/
#include "my.h"

char *my_strcpy(char *dest, char const *src)
{
    int i = 0;
    int length = my_strlen(src);

    while (i <= length) {
        dest[i] = src[i];
        i++;
    }
    return dest;
}
