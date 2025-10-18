/*
** EPITECH PROJECT, 2025
** my_isneg
** File description:
** P = >0 , N = <0
*/
#include "my.h"

int my_isneg(int n)
{
    if (n < 0)
        my_putchar('N');
    else
        my_putchar('P');
    return 0;
}
