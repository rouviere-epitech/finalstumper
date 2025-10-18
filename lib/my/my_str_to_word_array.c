/*
** EPITECH PROJECT, 2025
** str to word array
** File description:
** aled
*/
#include "my.h"
#include <stdlib.h>
#include <stdio.h>

static int find_delim(char a)
{
    return (a >= 0 && a <= 47 ||
        a >= 58 && a <= 64 ||
        a >= 91 && a <= 96 ||
        a >= 123 && a <= 127);
}

static int nb_line(char const *str)
{
    int i = 0;
    int cpt = 0;

    while (str[i] != '\0') {
        if (find_delim(str[i]))
            cpt++;
        i++;
    }
    return cpt;
}

static char **make_tab(char const *str)
{
    char **tab;

    tab = malloc(sizeof(char *) * (nb_line(str) + 2));
    return tab;
}

char **my_str_to_word_array(char const *str)
{
    int i = 0;
    int start = 0;
    int word = 0;
    char **dest = make_tab(str);

    while (str[i] != '\0') {
        while (find_delim(str[i]) && str[i] != '\0')
            i++;
        start = i;
        while (!find_delim(str[i]) && str[i] != '\0')
            i++;
        if (start < i) {
            dest[word] = malloc(i - start + 1);
            my_strncpy(dest[word], str + start, i - start);
            dest[word][i - start] = '\0';
            word++;
        }
    }
    dest[word] = NULL;
    return dest;
}
