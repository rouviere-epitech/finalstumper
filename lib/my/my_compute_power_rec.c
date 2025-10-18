/*
** EPITECH PROJECT, 2025
** my_compute_power_rec
** File description:
** power in rec
*/
#include "my.h"

int my_compute_power_rec(int nb, int p)
{
    int dofus = nb;

    if (p == 0)
        return 1;
    if (p < 0 || p > 31)
        return 0;
    dofus = dofus * my_compute_power_rec(nb, p - 1);
    return dofus;
}
