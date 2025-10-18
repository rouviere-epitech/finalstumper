/*
** EPITECH PROJECT, 2025
** my_strcmp
** File description:
** compare
*/
int my_strcmp(char const *str1, char const *str2)
{
    int i = 0;

    while (str1[i] != '\0' || str2[i] != '\0') {
        if (str1[i] != str2[i])
            return str1[i] - str2[i];
        i++;
    }
    return 0;
}
