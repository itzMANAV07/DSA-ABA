/*
 * Program 14 : Priority Task Scheduler - merging two task queues with Leftist Heaps
 * Topic      : Leftist Trees
 * Source     : Own program (no matching problem statement)
 * Idea       : Two departments keep their own leftist heap of tasks (lower number
 *              = higher priority). Merging the two queues is one O(log n) call,
 *              which is the main advantage of leftist heaps over binary heaps
 *              (merging two binary heaps costs O(n)).
 * Time       : add / execute / merge O(log n)     Space : O(n)
 */
#include <stdio.h>
#include <stdlib.h>

typedef struct Task {
    int priority, s;
    char name[30];
    struct Task *left, *right;
} Task;

typedef struct { Task *root; int size; } Queue;

static int sval(Task *t) { return t ? t->s : 0; }

static Task *merge(Task *a, Task *b) {
    if (!a) return b;
    if (!b) return a;
    if (a->priority > b->priority) { Task *t = a; a = b; b = t; }
    a->right = merge(a->right, b);
    if (sval(a->left) < sval(a->right)) { Task *t = a->left; a->left = a->right; a->right = t; }
    a->s = sval(a->right) + 1;
    return a;
}

static void addTask(Queue *q, int pr, const char *name) {
    Task *t = malloc(sizeof *t);
    if (!t) { perror("malloc"); exit(1); }
    t->priority = pr; t->s = 1; t->left = t->right = NULL;
    snprintf(t->name, sizeof t->name, "%s", name);
    q->root = merge(q->root, t);
    q->size++;
}

static int executeNext(Queue *q) {
    if (!q->root) return 0;
    Task *t = q->root;
    printf("Executing task '%s' (priority %d)\n", t->name, t->priority);
    q->root = merge(t->left, t->right);
    q->size--;
    free(t);
    return 1;
}

static void show(Task *t, int depth) {
    if (!t) return;
    show(t->right, depth + 1);
    printf("%*s%s[p=%d,s=%d]\n", depth * 6, "", t->name, t->priority, t->s);
    show(t->left, depth + 1);
}

static void freeTree(Task *t) { if (t) { freeTree(t->left); freeTree(t->right); free(t); } }

static void display(const char *label, Queue *q) {
    printf("Queue %s (%d task(s)):\n", label, q->size);
    if (!q->root) printf("   <empty>\n"); else show(q->root, 1);
}

int main(void) {
    Queue A = {NULL, 0}, B = {NULL, 0};
    int ch, pr;
    char name[30];
    for (;;) {
        printf("\n--- Priority Task Scheduler (Leftist Heaps) ---\n1. Add task to queue A\n"
               "2. Add task to queue B\n3. Merge queue B into queue A\n4. Execute next task from A\n"
               "5. Display queue A\n6. Display queue B\n7. Exit\nChoice: ");
        if (scanf("%d", &ch) != 1 || ch == 7) break;
        switch (ch) {
            case 1: case 2:
                printf("Enter priority and task name: ");
                if (scanf("%d %29s", &pr, name) != 2) goto end;
                addTask(ch == 1 ? &A : &B, pr, name);
                printf("Task added to queue %c.\n", ch == 1 ? 'A' : 'B');
                break;
            case 3:
                A.root = merge(A.root, B.root);
                A.size += B.size;
                B.root = NULL; B.size = 0;
                printf("Merged. Queue A now has %d task(s); queue B is empty.\n", A.size);
                break;
            case 4:
                if (!executeNext(&A)) printf("Queue A is empty (underflow).\n");
                break;
            case 5: display("A", &A); break;
            case 6: display("B", &B); break;
            default: printf("Invalid choice\n");
        }
    }
end:
    freeTree(A.root); freeTree(B.root);
    return 0;
}
