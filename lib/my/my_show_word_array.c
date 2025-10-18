/*
** EPITECH PROJECT, 2025
** my_show_word_array
** File description:
** oui
*/
#include "my.h"

int my_show_word_array(char *const *tab)
{
    int rank = 0;

    while (tab[rank] != 0) {
        my_putstr(tab[rank]);
        my_putchar('\n');
        rank++;
    }
    return 0;
}
