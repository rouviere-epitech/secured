/*
** EPITECH PROJECT, 2025
** G-CPE-110 : Secured Bootstrap
** File description:
** bootstrap.h
*/

#include "my.h"

char *ht_search(hashtable_t *ht, char *str)
{
    int index = ht->hash(str, ht->len) % ht->len;

    if (ht->table[index] != NULL)
        return ht->table[index]->value;
    return NULL;
}

int main(void)
{
    hashtable_t *ht = new_hashtable(&hash, 4);

    ht_insert(ht, "Vision", "./Document");
    ht_insert(ht, "Kratos", "./Trash");
    ht_insert(ht, "<3", "+33");
    printf("Looking for \"%s\" : \"%s\"\n", "Kratos", ht_search(ht, "Kratos"));
    delete_hashtable(ht);
    return 0;
}
