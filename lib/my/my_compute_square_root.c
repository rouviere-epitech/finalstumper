/*
** EPITECH PROJECT, 2025
** my_compute_square_root
** File description:
** root
*/
#include "my.h"

int my_compute_square_root(int nb)
{
    int dofus = nb;
    int i = 0;

    if (dofus == 1)
        return 1;
    while (i < dofus) {
        if (i * i == dofus)
            return i;
        i++;
    }
    return 0;
}
