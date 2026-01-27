/*
** EPITECH PROJECT, 2025
** G-CPE-110 : Secured Bootstrap
** File description:
** bootstrap.h
*/

#include "my.h"

static void free_node(node_t *node)
{
    if (!node)
        return;
    free(node->value);
    free(node);
}

static node_t *create_node(const char *value, int hash_value)
{
    node_t *node = malloc(sizeof(node_t));
    char *value_copy = NULL;

    if (!node)
        return NULL;
    value_copy = strdup(value);
    if (!value_copy) {
        free(value_copy);
        free(node);
        return NULL;
    }
    node->value = value_copy;
    node->hash_value = hash_value;
    node->next = NULL;
    return node;
}

static int handle_collision(node_t *head, node_t *new, char *key, char *value,
    int len)
{
    node_t *cur = head;

    while (cur) {
        if (cur->hash_value == hash(key, len)) {
            free(cur->value);
            cur->value = strdup(value);
            free_node(new);
            return 0;
        }
        if (!cur->next) {
            cur->next = new;
            return 0;
        }
        cur = cur->next;
    }
    return 84;
}

int ht_insert(hashtable_t *ht, char *key, char *value)
{
    int hash_val;
    int index;
    node_t *new;

    if (!ht || !key || !value)
        return 84;
    hash_val = ht->hash(key, ht->len);
    index = hash_val % ht->len;
    if (index < 0 || index >= ht->len)
        return 84;
    new = create_node(value, hash_val);
    if (!new)
        return 84;
    new->hash_value = hash_val;
    if (!ht->table[index]) {
        ht->table[index] = new;
        return 0;
    }
    return handle_collision(ht->table[index], new, key, value, ht->len);
}
