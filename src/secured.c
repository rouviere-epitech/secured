/*
** EPITECH PROJECT, 2025
** G-CPE-110 : Secured Bootstrap
** File description:
** bootstrap.h
*/

#include "my.h"

int main(void)
{
    hashtable_t *ht = new_hashtable(&hash, 4);

    ht_insert(ht, "Vision", "./Documents/Tournament/Modules/Vision");
    ht_insert(ht, "Kratos", "./Trash/Hollidays_Pics/.secret_folder/kratos.ai");
    ht_insert(ht, "<3", "+33 6 31 45 61 23 71");
    ht_insert(ht, "</3", "+33 7 51 49 01 38 11");
    printf("Looking for \"%s\" : \"%s\"\n", "Kratos", ht_search(ht, "Kratos"));
    printf("Looking for \"%s\" : \"%s\"\n", "<3", ht_search(ht, "<3"));
    printf("Looking for \"%s\" : \"%s\"\n", "</3", ht_search(ht, "</3"));
    ht_dump(ht);
    ht_delete(ht, "<3");
    printf("Looking for \"%s\" : \"%s\"\n", "<3", ht_search(ht, "<3"));
    printf("Looking for \"%s\" : \"%s\"\n", "</3", ht_search(ht, "</3"));
    delete_hashtable(ht);
    return 0;
}
