/*
** EPITECH PROJECT, 2025
** my_putstr.c
** File description:
** task02 of Day04
*/
#include "../include/my.h"

int my_putstr(char const *str)
{
    for (int pos = 0; str[pos] != '\0'; pos++){
        if (my_putchar(str[pos]) == 84)
            return 84;
    }
    return 0;
}
