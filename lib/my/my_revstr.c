/*
** EPITECH PROJECT, 2025
** my_revstr
** File description:
** my_revstr
*/
#include "my.h"

char *my_revstr(char *str)
{
    int end = my_strlen(str) - 1;
    int temp = 0;

    for (int i = 0; i != end / 2 + 1; i++) {
        temp = str[i];
        str[i] = str[end - i];
        str[end - i] = temp;
    }
    return str;
}
