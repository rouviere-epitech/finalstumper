/*
** EPITECH PROJECT, 2025
** my_putchar
** File description:
** put char
*/
#include "rush3.h"
#include <unistd.h>

void my_putchar(char c)
{
    write(1, &c, 1);
    return;
}
