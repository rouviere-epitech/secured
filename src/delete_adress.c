/*
** EPITECH PROJECT, 2025
** G-CPE-110 : Secured Bootstrap
** File description:
** bootstrap.h
*/

#include "my.h"

void delete_table(node_t *current)
{
    node_t *temp = NULL;

    while (current != NULL){
        temp = current;
        current = current->next;
        free(temp->key);
        free(temp->value);
        free(temp);
    }
}

void delete_hashtable(hashtable_t *ht)
{
    node_t *current = NULL;

    if (ht == NULL)
        return;
    for (int i = 0; i < ht->len; i++) {
        current = ht->table[i];
        delete_table(current);
    }
    free(ht->table);
    free(ht);
    printf("address book deleted\n");
}
