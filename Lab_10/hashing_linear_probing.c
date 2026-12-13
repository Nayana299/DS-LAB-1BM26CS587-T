#include <stdio.h>

#define MAX 100

int main(void)
{
    int table[MAX];
    int m, n;

    printf("Enter hash table size: ");
    if (scanf("%d", &m) != 1 || m <= 0 || m > MAX) {
        printf("Invalid hash table size\n");
        return 0;
    }

    printf("Enter number of employee records: ");
    if (scanf("%d", &n) != 1 || n < 0 || n > m) {
        printf("Invalid number of records; it must not exceed table size\n");
        return 0;
    }

    for (int i = 0; i < m; i++) table[i] = -1;

    for (int i = 0; i < n; i++) {
        int key;
        printf("Enter employee key %d (four digits): ", i + 1);
        if (scanf("%d", &key) != 1 || key < 1000 || key > 9999) {
            printf("Invalid key. Enter a four-digit integer.\n");
            i--;
            continue;
        }

        int duplicate = 0;
        for (int j = 0; j < m; j++) {
            if (table[j] == key) {
                duplicate = 1;
                break;
            }
        }
        if (duplicate) {
            printf("Duplicate key %d rejected\n", key);
            i--;
            continue;
        }

        int index = key % m;
        int start = index;
        int first = 1;
        while (table[index] != -1) {
            if (first) {
                printf("Collision at index %02d for key %d; probing\n", index, key);
                first = 0;
            }
            index = (index + 1) % m;
            if (index == start) {
                printf("Hash table is full. Key %d cannot be inserted.\n", key);
                return 0;
            }
        }
        table[index] = key;
        printf("Key %d placed at index %02d\n", key, index);
    }

    printf("\nFinal Hash Table:\n");
    for (int i = 0; i < m; i++) {
        if (table[i] == -1) printf("%02d: EMPTY\n", i);
        else printf("%02d: %d\n", i, table[i]);
    }
    return 0;
}
