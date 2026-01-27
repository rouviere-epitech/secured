/*
** EPITECH PROJECT, 2025
** G-CPE-110 : Secured Bootstrap
** File description:
** bootstrap.h
*/

#ifndef BOOTSTRAP_H
    #define BOOTSTRAP_H
    #include <stdio.h>
    #include <stdlib.h>
    #include <string.h>
    #include <unistd.h>

// Struct chained list
typedef struct node_s {
    int hash_value;
    char *value;
    struct node_s *next;
} node_t;

// Struct table
typedef struct hashtable_s {
    node_t **table;
    int len;
    int (*hash)(char *key, int len);
} hashtable_t;

// Create & destro table
hashtable_t *new_hashtable(int (*hash)(char *, int), int len);
void delete_hashtable(hashtable_t *ht);

// Handle table
int ht_insert(hashtable_t *ht, char *key, char *value);
int ht_delete(hashtable_t *ht, char *key);
char *ht_search(hashtable_t *ht, char *key);
void ht_dump(hashtable_t *ht);
int hash(char *key, int len);

int my_put_nbr(int nb);
int my_putstr(char const *str);
int my_putchar(char c);
int my_strlen(char const *str);

#endif /* BOOTSTRAP_H */
