#include <stdio.h>
#include <stdlib.h>

int *ht = NULL;
int m = 0;
int count = 0;

int hash_function(int key) {
    return key % m;
}

void insert_key(int key) {
    if (count == m) {
        printf("Hash Table is full. Cannot insert key %d.\n", key);
        return;
    }

    int index = hash_function(key);
    int start_index = index;

    while (ht[index] != -1) {
        index = (index + 1) % m;
        if (index == start_index) {
            printf("Hash Table is full. Cannot insert key %d.\n", key);
            return;
        }
    }

    ht[index] = key;
    count++;
    printf("Key %d stored at address %02d.\n", key, index);
}

void display_table() {
    printf("\nHash Table Contents (Address -> Key):\n");
    for (int i = 0; i < m; i++) {
        if (ht[i] == -1) {
            printf("Address %02d -> [Empty]\n", i);
        } else {
            printf("Address %02d -> %04d\n", i, ht[i]);
        }
    }
}

int main() {
    int n, key;

    printf("Enter number of hash table locations (m, up to 100): ");
    if (scanf("%d", &m) != 1 || m <= 0 || m > 100) {
        printf("Invalid table size.\n");
        return 1;
    }

    ht = (int *)malloc(m * sizeof(int));
    if (ht == NULL) {
        printf("Memory allocation failed.\n");
        return 1;
    }

    for (int i = 0; i < m; i++) {
        ht[i] = -1;
    }

    printf("Enter number of employee keys to insert (N): ");
    if (scanf("%d", &n) != 1 || n < 0) {
        printf("Invalid number of keys.\n");
        free(ht);
        return 1;
    }

    for (int i = 0; i < n; i++) {
        printf("Enter 4-digit employee key %d: ", i + 1);
        scanf("%d", &key);
        insert_key(key);
    }

    display_table();

    free(ht);
    return 0;
}
