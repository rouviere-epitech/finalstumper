/*
** EPITECH PROJECT, 2025
** Final Stumper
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
int rush3(char *str);
void print_dim(int x, int y);
void print_rush_num(int rush, int x, int y);
void print_many_rush(int x, int y);
void end_line(dim_t *d, int *i);
dim_t get_dim(const char *str);
int detect_rush(const char *str);
#endif
