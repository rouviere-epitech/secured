/*
** EPITECH PROJECT, 2025
** G-CPE-110 : Secured Bootstrap
** File description:
** bootstrap.h
*/

#include "my.h"

int hash(char *key, int len)
{
    int hash_value = 0;

    (void)len;
    for (int i = 0; key[i] != '\0'; i++)
        hash_value = hash_value * 31 + key[i];
    if (hash_value < 0)
        return (-hash_value);
    return hash_value;
}
