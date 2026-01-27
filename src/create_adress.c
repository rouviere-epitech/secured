/*
** EPITECH PROJECT, 2025
** G-CPE-110 : Secured Bootstrap
** File description:
** bootstrap.h
*/

#include "my.h"

hashtable_t *new_hashtable(int (*hash)(char *, int), int len)
{
    hashtable_t *table = malloc(sizeof(hashtable_t));

    if (table == NULL)
        return NULL;
    table->table = malloc(sizeof(node_t *) * len);
    if (table->table == NULL) {
        free(table);
        return NULL;
    }
    for (int i = 0; i < len; i++)
        table->table[i] = NULL;
    table->len = len;
    table->hash = hash;
    printf("address book created\n");
    return table;
}
