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
    free(node->key);
    free(node->value);
    free(node);
}

static node_t *create_node(const char *key, const char *value)
{
    node_t *node = malloc(sizeof(node_t));

    if (!node)
        return NULL;
    node->key = strdup(key);
    node->value = strdup(value);
    node->hash_value = 0;
    node->next = NULL;
    return node;
}

static int handle_collision(node_t *head, node_t *new, char *key, char *value)
{
    node_t *cur = head;

    while (cur) {
        if (strcmp(cur->key, key) == 0) {
            free(cur->value);
            cur->value = strdup(value);
            free_node(new);
            return 0;
        }
        if (!cur->next)
            break;
        cur = cur->next;
    }
    cur->next = new;
    return 0;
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
    new = create_node(key, value);
    if (!new)
        return 84;
    new->hash_value = hash_val;
    if (!ht->table) {
        ht->table = &new;
        return 0;
    }
    return handle_collision(*ht->table, new, key, value);
}
