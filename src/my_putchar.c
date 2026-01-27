/*
** EPITECH PROJECT, 2025
** my_putchar.c
** File description:
** the putchar
*/

#include <unistd.h>

int my_putchar(char c)
{
    if (write(1, &c, 1) == -1)
        return 84;
    return 0;
}
