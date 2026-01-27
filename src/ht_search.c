/*
** EPITECH PROJECT, 2025
** G-CPE-110 : Secured Bootstrap
** File description:
** bootstrap.h
*/

#include "my.h"

char *ht_search(hashtable_t *ht, char *key)
{
    int hash_val;
    int index;
    node_t *current;

    if (!ht || !key)
        return NULL;
    hash_val = ht->hash(key, ht->len);
    index = hash_val % ht->len;
    if (index < 0 || index >= ht->len)
        return NULL;
    current = ht->table[index];
    while (current) {
        if (current->hash_value == hash_val) {
            return current->value;
        }
        current = current->next;
    }
    return NULL;
}
