/*
** EPITECH PROJECT, 2025
** my_strdup
** File description:
** allocate mem and cp the str
*/
#include "my.h"
#include <stdlib.h>

char *my_strdup(char const *src)
{
    int rank = 0;
    int length = my_strlen(src);
    char *dest = malloc(sizeof(char) * (length + 1));

    while (rank < length) {
        dest[rank] = src[rank];
        rank++;
    }
    dest[rank] = '\0';
    return dest;
}
