/*
 * Program 04 : Binary Tree Utilities (height, size, leaves, level order, mirror)
 * Topic      : Trees and Tree Traversals
 * Source     : Own program (problem statements only cover level-order creation)
 * Input form : level order array, -1 means "no child" (so any tree shape works)
 * Time       : every operation O(n)      Space : O(n)
 */
#include <stdio.h>
#include <stdlib.h>

#define MAXN 100

typedef struct Node { int data; struct Node *left, *right; } Node;

static Node *newNode(int v) {
    Node *n = malloc(sizeof *n);
    if (!n) { perror("malloc"); exit(1); }
    n->data = v; n->left = n->right = NULL;
    return n;
}
static void freeTree(Node *r) { if (r) { freeTree(r->left); freeTree(r->right); free(r); } }

static Node *build(int n, const int *a) {
    if (n == 0 || a[0] == -1) return NULL;
    Node **q = malloc(n * sizeof *q);
    if (!q) { perror("malloc"); exit(1); }
    int f = 0, r = 0, i = 1;
    Node *root = newNode(a[0]);
    q[r++] = root;
    while (f < r && i < n) {
        Node *cur = q[f++];
        if (i < n) { if (a[i] != -1) { cur->left  = newNode(a[i]); q[r++] = cur->left;  } i++; }
        if (i < n) { if (a[i] != -1) { cur->right = newNode(a[i]); q[r++] = cur->right; } i++; }
    }
    free(q);
    return root;
}

static int max(int a, int b)     { return a > b ? a : b; }
static int height(Node *r)       { return r ? 1 + max(height(r->left), height(r->right)) : 0; }
static int countNodes(Node *r)   { return r ? 1 + countNodes(r->left) + countNodes(r->right) : 0; }
static int countLeaves(Node *r)  {
    if (!r) return 0;
    if (!r->left && !r->right) return 1;
    return countLeaves(r->left) + countLeaves(r->right);
}
static void mirror(Node *r) {
    if (!r) return;
    Node *t = r->left; r->left = r->right; r->right = t;
    mirror(r->left); mirror(r->right);
}
static void inorder(Node *r) { if (r) { inorder(r->left); printf("%d ", r->data); inorder(r->right); } }

static void levelOrder(Node *root) {
    int total = countNodes(root), f = 0, r = 0, level = 1;
    Node **q = malloc(total * sizeof *q);
    if (!q) { perror("malloc"); exit(1); }
    q[r++] = root;
    while (f < r) {
        int size = r - f;
        printf("Level %d: ", level++);
        while (size--) {
            Node *cur = q[f++];
            printf("%d ", cur->data);
            if (cur->left)  q[r++] = cur->left;
            if (cur->right) q[r++] = cur->right;
        }
        printf("\n");
    }
    free(q);
}

int main(void) {
    Node *root = NULL;
    int ch, n, a[MAXN];
    for (;;) {
        printf("\n--- Binary Tree Utilities ---\n1. Build tree (level order, -1 = null)\n"
               "2. Height\n3. Count nodes and leaves\n4. Level-order traversal\n"
               "5. Mirror the tree\n6. Inorder traversal\n7. Exit\nChoice: ");
        if (scanf("%d", &ch) != 1 || ch == 7) break;
        if (ch == 1) {
            printf("Number of entries (max %d): ", MAXN);
            if (scanf("%d", &n) != 1 || n < 0 || n > MAXN) { printf("Bad size\n"); break; }
            printf("Enter %d values: ", n);
            for (int i = 0; i < n; i++) if (scanf("%d", &a[i]) != 1) return 1;
            freeTree(root);
            root = build(n, a);
            printf("Tree built.\n");
        } else if (ch >= 2 && ch <= 6) {
            if (!root) { printf("Tree is empty.\n"); continue; }
            switch (ch) {
                case 2: printf("Height = %d\n", height(root)); break;
                case 3: printf("Nodes = %d, Leaves = %d\n", countNodes(root), countLeaves(root)); break;
                case 4: levelOrder(root); break;
                case 5: mirror(root); printf("Tree mirrored.\n"); break;
                case 6: printf("Inorder: "); inorder(root); printf("\n"); break;
            }
        } else printf("Invalid choice\n");
    }
    freeTree(root);
    return 0;
}
