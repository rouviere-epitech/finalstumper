/*
** EPITECH PROJECT, 2025
** main
** File description:
** main for the stumper
*/
#include <unistd.h>
#include "rush3.h"
#include <stddef.h>

static void my_putcherr(char c)
{
    write(2, &c, 1);
}

static int my_puterr(char const *str)
{
    for (int i = 0; str[i] != '\0'; i++)
        my_putcherr(str[i]);
    return 0;
}

int main(void)
{
    char buff[BUFF_SIZE + 1];
    int offset = 0;
    int len = 0;
    int err = 0;

    len = read(0, buff + offset, BUFF_SIZE - offset);
    while (len > 0) {
        offset += len;
        len = read(0, buff + offset, BUFF_SIZE - offset);
    }
    buff[offset] = '\0';
    if (len < 0)
        return 84;
    err = rush3(buff);
    if (err == 84)
        my_puterr("none\n");
    return 0;
}
