/*
** EPITECH PROJECT, 2025
** G-CPE-100-MPL-1-1-cpoolday09-16
** File description:
** rush3.h
*/
#ifndef MY_RUSH3
    #define MY_RUSH3
    #define BUFF_SIZE 50000
typedef struct dim
{
    int x;
    int y;
}dim_t;

void my_putchar(char c);
int my_putstr(char const *str);
int my_put_nbr(int nb);
int my_strlen(char const *str);
int par(char *str);
#endif
