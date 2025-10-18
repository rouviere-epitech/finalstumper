/*
** EPITECH PROJECT, 2025
** concat params
** File description:
** concat params into a str \n
*/
#include "my.h"
#include <stdlib.h>

char *concat_params(int argc, char **argv)
{
    int i = 0;
    int j = 0;
    int len_t = 0;
    char *dest;

    while (i <= argc - 1) {
        len_t += my_strlen(argv[i] + 1);
        i++;
    }
    dest = malloc(sizeof(char) * (len_t));
    while (j <= argc - 1) {
        my_strcat(dest, argv[j]);
        if (j < argc - 1)
            my_strcat(dest, "\n");
        j++;
    }
    return dest;
}
