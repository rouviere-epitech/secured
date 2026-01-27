/*
** EPITECH PROJECT, 2025
** G-CPE-110 : Secured Bootstrap
** File description:
** bootstrap.h
*/

#include "my.h"

int hash(char *key, int len)
{
    unsigned int hash = 0;

    for (int i = 0; key[i] != '\0'; i++)
        hash = hash * 131 + key[i];
    return hash % len;
}
