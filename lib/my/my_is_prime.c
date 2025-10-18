/*
** EPITECH PROJECT, 2025
** my_is_prime
** File description:
** prime nb
*/
#include "my.h"

int my_is_prime(int nb)
{
    int dofus = nb;
    int i = 2;

    if (dofus < 0 || dofus == 0 || dofus == 1)
        return 0;
    while (i < dofus) {
        if (dofus % i == 0)
            return 0;
        i++;
    }
    return 1;
}
