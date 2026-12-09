/*
 * Program 12 : Student Records using Hashing with Separate Chaining
 * Topic      : Hashing
 * Source     : Own program (problem statement 10 already used for linear probing)
 * Hash       : H(roll) = roll mod m ; each bucket is a linked list (insert at head)
 * Time       : insert O(1) after the duplicate check, search/delete O(1 + alpha) average
 *              where alpha = n/m (load factor); O(n) worst case
 * Space      : O(m + n)
 */
#include <stdio.h>
#include <stdlib.h>

#define M 7

typedef struct SNode {
    int   roll;
    char  name[30];
    float marks;
    struct SNode *next;
} SNode;

static SNode *table[M];
static int total = 0;

static int hash(int key) {
    int bucket = key % M;
    return bucket < 0 ? bucket + M : bucket;
}

static SNode *find(int roll) {
    for (SNode *p = table[hash(roll)]; p; p = p->next)
        if (p->roll == roll) return p;
    return NULL;
}

static void insertStudent(int roll, const char *name, float marks) {
    if (find(roll)) { printf("Roll %d already exists.\n", roll); return; }
    SNode *n = malloc(sizeof *n);
    if (!n) { perror("malloc"); exit(1); }
    int h = hash(roll);
    n->roll = roll; n->marks = marks;
    snprintf(n->name, sizeof n->name, "%s", name);
    n->next = table[h]; table[h] = n; total++;
    printf("Inserted in bucket %d.\n", h);
}

static void removeStudent(int roll) {
    int h = hash(roll);
    for (SNode **pp = &table[h]; *pp; pp = &(*pp)->next)
        if ((*pp)->roll == roll) {
            SNode *dead = *pp; *pp = dead->next; free(dead); total--;
            printf("Deleted roll %d from bucket %d.\n", roll, h);
            return;
        }
    printf("Roll %d not found.\n", roll);
}

static void display(void) {
    for (int i = 0; i < M; i++) {
        printf("[%d] ", i);
        for (SNode *p = table[i]; p; p = p->next)
            printf("(%d, %s, %.1f) -> ", p->roll, p->name, p->marks);
        printf("NULL\n");
    }
}

int main(void) {
    int ch, roll;
    for (;;) {
        printf("\n--- Student Hash Table (Chaining, m=%d) ---\n1. Insert\n2. Search\n3. Delete\n"
               "4. Display\n5. Load factor\n6. Exit\nChoice: ", M);
        if (scanf("%d", &ch) != 1 || ch == 6) break;
        switch (ch) {
            case 1: {
                char name[30]; float marks;
                printf("Enter roll name marks: ");
                if (scanf("%d %29s %f", &roll, name, &marks) != 3) goto end;
                if (roll < 0) { printf("Roll must be non-negative.\n"); break; }
                insertStudent(roll, name, marks);
                break;
            }
            case 2: {
                printf("Enter roll: ");
                if (scanf("%d", &roll) != 1) goto end;
                if (roll < 0) { printf("Roll must be non-negative.\n"); break; }
                SNode *p = find(roll);
                if (p) printf("FOUND in bucket %d: %d %s %.1f\n", hash(roll), p->roll, p->name, p->marks);
                else printf("Roll %d NOT FOUND.\n", roll);
                break;
            }
            case 3:
                printf("Enter roll: ");
                if (scanf("%d", &roll) != 1) goto end;
                if (roll < 0) { printf("Roll must be non-negative.\n"); break; }
                removeStudent(roll);
                break;
            case 4: display(); break;
            case 5: printf("n = %d, m = %d, load factor = %.2f\n", total, M, (double)total / M); break;
            default: printf("Invalid choice\n");
        }
    }
end:
    for (int i = 0; i < M; i++)
        while (table[i]) { SNode *t = table[i]; table[i] = t->next; free(t); }
    return 0;
}
