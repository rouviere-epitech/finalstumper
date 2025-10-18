/*
** EPITECH PROJECT, 2025
** disp_stdarg.c
** File description:
** Displays either a string, a int or a char.
*/
#include <criterion/criterion.h>
#include <criterion/redirect.h>
#include <stdio.h>
#include "../rush3.h"

void redirect_all_std(void)
{
    cr_redirect_stdout();
    cr_redirect_stderr();
}

Test(test1, simple_string, .init = redirect_all_std)
{
    rush3("o");
    cr_assert_stdout_eq_str("[rush1-1] 1 1\n");
}


Test(test2, simple_string, .init = redirect_all_std)
{
    rush3("o--o\n|  |\n|  |\no--o");
    cr_assert_stdout_eq_str("[rush1-1] 4 4\n");
}


Test(test3, simple_string, .init = redirect_all_std)
{
    rush3("/\n*");
    cr_assert_stdout_eq_str("[rush1-2] 1 2\n");
}


Test(test4, simple_string, .init = redirect_all_std)
{
    rush3("*\n*");
    cr_assert_stdout_eq_str("[rush1-2] 1 2\n");
}


Test(test5, simple_string, .init = redirect_all_std)
{
    rush3("B");
    cr_assert_stdout_eq_str("[rush1-3] 1 1 || [rush1-4] 1 1 || [rush1-5] 1 1\n");
}


Test(test6, simple_string, .init = redirect_all_std)
{
    rush3("B\nB");
    cr_assert_stdout_eq_str("[rush1-3] 1 2 || [rush1-4] 1 2 || [rush1-5] 1 2\n");
}
