/*
** EPITECH PROJECT, 2025
** my_swap.c
** File description:
** swap 2 integer
*/
#include "my.h"

int my_swap(int *a, int *b)
{
    int temp;

    temp = *b;
    *b = *a;
    *a = temp;
    return 0;
}
