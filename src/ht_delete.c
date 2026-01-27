/*
** EPITECH PROJECT, 2025
** G-CPE-110 : Secured Bootstrap
** File description:
** bootstrap.h
*/

#include "my.h"

void rely_chained_list(node_t *prev, hashtable_t *ht, int index,
    node_t *current)
{
    if (prev == NULL) {
        ht->table[index] = current->next;
    } else {
        prev->next = current->next;
    }
}

int find_and_delete(node_t *current, char *key, hashtable_t *ht, int index)
{
    node_t *prev = NULL;

    while (current != NULL) {
        if (current->hash_value == ht->hash(key, ht->len)) {
            rely_chained_list(prev, ht, index, current);
            free(current->key);
            free(current->value);
            free(current);
            return 0;
        }
        prev = current;
        current = current->next;
    }
    return 84;
}

int ht_delete(hashtable_t *ht, char *key)
{
    int hash_val;
    int index;
    node_t *current;

    if (!ht || !key)
        return 84;
    hash_val = ht->hash(key, ht->len);
    index = hash_val % ht->len;
    if (index < 0 || index >= ht->len)
        return 84;
    current = ht->table[index];
    return find_and_delete(current, key, ht, index);
}
