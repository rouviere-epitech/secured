/*
** EPITECH PROJECT, 2025
** G-CPE-110 : Secured Bootstrap
** File description:
** bootstrap.h
*/

#include "my.h"

void ht_dump(hashtable_t *ht)
{
    node_t *current;

    for (int u = 0; u < ht->len; u++) {
        current = ht->table[u];
        printf("[%d]:\n", u);
        while (current) {
            my_putstr("> ");
            my_put_nbr(current->hash_value);
            my_putstr(" - ");
            my_putstr(current->value);
            my_putstr("\n");
            current = current->next;
        }
    }
    return;
}
