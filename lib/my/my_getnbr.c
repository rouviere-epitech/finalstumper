/*
** EPITECH PROJECT, 2025
** my_getnbr
** File description:
**  my get nbr
*/
#include "my.h"

int my_getnbr(char const *str)
{
    int int_min = -2147483648;
    int cpt = 0;
    int nbr = 0;
    int rank = 0;

    while (str[rank] == '+' || str[rank] == '-') {
        if (str[rank] == '-')
            cpt += 1;
        rank++;
    }
    for (; str[rank] >= 48 && str[rank] <= 57; rank++) {
        nbr = 10 * nbr + (str[rank] - '0');
        if (nbr == -2147483648 && cpt % 2 != 0)
            return -2147483648;
        if (nbr < 0)
            return 0;
    }
    if (cpt % 2 != 0)
        nbr *= (-1);
    return nbr;
}
