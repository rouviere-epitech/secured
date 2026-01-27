/*
** EPITECH PROJECT, 2025
** G-CPE-110 : Secured Bootstrap
** File description:
** bootstrap.h
*/

#include "my.h"

int hash(char *key, int len)
{
    unsigned long long hash = 0;
    int constant = 131;

    (void)len;
    for (int i = 0; key[i] != '\0'; i++)
        hash = hash * constant + key[i];
    return hash;
}
