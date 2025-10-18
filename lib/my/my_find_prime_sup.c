/*
** EPITECH PROJECT, 2025
** prime sup
** File description:
** find prime sup
*/
#include "my.h"

int my_find_prime_sup(int nb)
{
    int dofus = nb;

    if (dofus == 0 || dofus == 1)
        return 2;
    if (my_is_prime(dofus) == 0)
        return dofus;
    return my_find_prime_sup(dofus + 1);
}
