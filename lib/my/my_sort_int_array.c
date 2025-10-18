/*
** EPITECH PROJECT, 2025
** my_sort_int_array
** File description:
** sorts an integer in int array
*/
#include "my.h"
#include <stdio.h>

void my_if(int *array, int jdx)
{
    if (array[jdx] > array[jdx + 1])
        my_swap(&array[jdx], &array[jdx + 1]);
    return;
}

void my_sort_int_array(int *array, int size)
{
    int idx = 0;
    int jdx = 0;

    for (idx = 0; idx < size - 1; idx++) {
        for (jdx = 0; jdx < size - idx - 1; jdx++)
            my_if(array, jdx);
    }
    return;
}
