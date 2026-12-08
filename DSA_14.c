#include <stdio.h>
#include <stdlib.h>

#define MAX 100

int hashTable[MAX];
int m;

void initialize() {
    for (int i = 0; i < m; i++) {
        hashTable[i] = -1;
    }
}

int hashFunction(int key) {
    return key % m;
}

void insert(int key) {
    int index = hashFunction(key);
    int originalIndex = index;
    int i = 0;

    while (hashTable[index] != -1) {
        if (i == 0) {
            printf("Collision detected for key %d at address %02d! Probing...\n", key, index);
        }
        i++;
        index = (originalIndex + i) % m;

        if (index == originalIndex) {
            printf("Error: Hash Table is full! Cannot insert key %d.\n", key);
            return;
        }
    }

    hashTable[index] = key;
    printf("Key %d inserted at memory address %02d.\n", key, index);
}

void display() {
    printf("\n--- Hash Table Contents ---\n");
    printf("Address (L)\tEmployee Key (K)\n");
    printf("--------------------------------\n");
    for (int i = 0; i < m; i++) {
        if (hashTable[i] != -1) {
            printf(" %02d\t\t %d\n", i, hashTable[i]);
        } else {
            printf(" %02d\t\t [Empty]\n", i);
        }
    }
    printf("--------------------------------\n");
}

int main() {
    int n, key;

    printf("Enter the number of memory locations in Hash Table (m <= 100): ");
    scanf("%d", &m);

    if (m <= 0 || m > MAX) {
        printf("Invalid table size. Please enter a value between 1 and 100.\n");
        return 1;
    }

    initialize();

    printf("Enter the number of employee records (N): ");
    scanf("%d", &n);

    if (n > m) {
        printf("Warning: Number of records (N) exceeds table size (m). Extra records will overflow.\n");
    }

    for (int i = 0; i < n; i++) {
        printf("\nEnter 4-digit Employee Key %d: ", i + 1);
        scanf("%d", &key);

        if (key < 1000 || key > 9999) {
            printf("Note: Expected a 4-digit key, proceeding anyway...\n");
        }
        insert(key);
    }

    display();
    printf("Gagan S, 1WA25CS084");

    return 0;
}
