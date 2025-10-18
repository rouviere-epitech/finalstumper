/*
** EPITECH PROJECT, 2025
** my_putstr.c
** File description:
** function that displays, one by one the characters of a string
*/
#include "rush3.h"

int my_putstr(char const *str)
{
    int rank = 0;

    while (str[rank] != '\0') {
        my_putchar(str[rank]);
        rank++;
    }
    return 0;
}
