/*
 * Program 11 : Employee Record Management using Hashing (Linear Probing)
 * Topic      : Hashing
 * Source     : Problem statement 10 (Part B)
 * Hash       : H(K) = K mod m ; collisions resolved by linear probing
 *              (index, index+1, index+2, ... wrapping around)
 * Time       : insert/search O(1) average, O(m) worst      Space : O(m)
 */
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct {
    int   id;
    char  name[30];
    char  dept[20];
    float salary;
    int   used;
} Emp;

static Emp *table = NULL;
static int m = 0, count = 0;

static int hash(int key) { return key % m; }

static void insertEmp(const Emp *e) {
    if (count == m) { printf("Hash table is FULL. Cannot insert.\n"); return; }
    int h = hash(e->id), probes = 0;
    for (int i = 0; i < m; i++) {
        int j = (h + i) % m;
        probes++;
        if (!table[j].used) {
            table[j] = *e; table[j].used = 1; count++;
            if (i) printf("Collision at index %d -> stored at index %d after %d probes.\n", h, j, probes);
            else   printf("Stored at index %d (no collision).\n", j);
            return;
        }
        if (table[j].id == e->id) { printf("Employee ID %d already exists.\n", e->id); return; }
    }
}

static void searchEmp(int id) {
    if (id < 0) { printf("ID must be non-negative.\n"); return; }
    int h = hash(id);
    for (int i = 0; i < m; i++) {
        int j = (h + i) % m;
        if (!table[j].used) break;                 /* empty slot: key cannot be further on */
        if (table[j].id == id) {
            printf("FOUND at index %d after %d probe(s): ID=%d Name=%s Dept=%s Salary=%.2f\n",
                   j, i + 1, table[j].id, table[j].name, table[j].dept, table[j].salary);
            return;
        }
    }
    printf("Employee ID %d NOT FOUND.\n", id);
}

static void display(void) {
    printf("%-5s %-16s %-6s %-12s %-8s %s\n", "Index", "Address", "ID", "Name", "Dept", "Salary");
    for (int i = 0; i < m; i++) {
        printf("%-5d %-16p ", i, (void *)&table[i]);
        if (table[i].used)
            printf("%-6d %-12s %-8s %.2f\n", table[i].id, table[i].name, table[i].dept, table[i].salary);
        else printf("EMPTY\n");
    }
}

int main(void) {
    int ch;
    for (;;) {
        printf("\n--- Employee Hash Table (Linear Probing) ---\n1. Create hash table\n2. Insert employee\n"
               "3. Search employee\n4. Display table\n5. Exit\nChoice: ");
        if (scanf("%d", &ch) != 1 || ch == 5) break;
        if (ch == 1) {
            int size;
            printf("Table size m: ");
            if (scanf("%d", &size) != 1 || size < 1) { printf("Invalid size\n"); continue; }
            free(table);
            table = calloc(size, sizeof *table);
            if (!table) { perror("calloc"); return 1; }
            m = size; count = 0;
            printf("Hash table of size %d created.\n", m);
        } else if (ch >= 2 && ch <= 4) {
            if (!table) { printf("Create the table first.\n"); continue; }
            if (ch == 2) {
                Emp e;
                printf("Enter ID Name Dept Salary: ");
                if (scanf("%d %29s %19s %f", &e.id, e.name, e.dept, &e.salary) != 4) break;
                if (e.id < 0) { printf("ID must be non-negative.\n"); continue; }
                insertEmp(&e);
            } else if (ch == 3) {
                int id;
                printf("Enter Employee ID to search: ");
                if (scanf("%d", &id) != 1) break;
                searchEmp(id);
            } else display();
        } else printf("Invalid choice\n");
    }
    free(table);
    return 0;
}
