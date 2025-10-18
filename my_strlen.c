/*
** EPITECH PROJECT, 2025
** my_strlen
** File description:
** count number of charact in a string
*/
#include "rush3.h"

int my_strlen(char const *str)
{
    int cpt = 0;
    int rank = 0;

    while (str[rank] != '\0') {
        cpt++;
        rank++;
    }
    return cpt;
}
