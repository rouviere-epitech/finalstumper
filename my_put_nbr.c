/*
** EPITECH PROJECT, 2025
** my_put_nbr
** File description:
** put nbr given param
*/
#include "rush3.h"

int my_put_nbr(int nb)
{
    unsigned int n;

    if (nb < 0) {
        my_putchar('-');
        n = (unsigned int) (- nb);
    } else
        n = (unsigned int) nb;
    if (n >= 10)
        my_put_nbr(n / 10);
    my_putchar(n % 10 + '0');
    return n;
}
