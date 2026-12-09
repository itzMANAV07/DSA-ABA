/*
 * Program 03 : Binary Tree created in Level Order + Preorder/Inorder/Postorder
 * Topic      : Trees and Tree Traversals
 * Source     : Problem statement 4 (Part A)
 * Time       : create O(n), each traversal O(n)     Space : O(n) (queue + recursion)
 */
#include <stdio.h>
#include <stdlib.h>

typedef struct Node { int data; struct Node *left, *right; } Node;

static Node *newNode(int v) {
    Node *n = malloc(sizeof *n);
    if (!n) { perror("malloc"); exit(1); }
    n->data = v; n->left = n->right = NULL;
    return n;
}

static void freeTree(Node *r) {
    if (!r) return;
    freeTree(r->left); freeTree(r->right); free(r);
}

/* Reads n integers; each new value is attached to the first node (in level
 * order) that still has a free child slot. */
static Node *createTree(int n) {
    if (n <= 0) return NULL;
    Node **q = malloc(n * sizeof *q);
    int f = 0, r = 0, v, i;
    if (!q) { perror("malloc"); exit(1); }
    if (scanf("%d", &v) != 1) { free(q); return NULL; }
    Node *root = newNode(v);
    q[r++] = root;
    for (i = 1; i < n; i++) {
        if (scanf("%d", &v) != 1) break;
        Node *nn = newNode(v), *cur = q[f];
        if (!cur->left) cur->left = nn;
        else { cur->right = nn; f++; }
        q[r++] = nn;
    }
    free(q);
    return root;
}

static void preorder(Node *r)  { if (r) { printf("%d ", r->data); preorder(r->left);  preorder(r->right); } }
static void inorder(Node *r)   { if (r) { inorder(r->left);  printf("%d ", r->data); inorder(r->right);  } }
static void postorder(Node *r) { if (r) { postorder(r->left); postorder(r->right); printf("%d ", r->data); } }

int main(void) {
    Node *root = NULL;
    int ch, n;
    for (;;) {
        printf("\n--- Binary Tree ---\n1. Create Binary Tree\n2. Preorder\n3. Inorder\n"
               "4. Postorder\n5. Exit\nChoice: ");
        if (scanf("%d", &ch) != 1) break;
        if (ch == 5) break;
        if (ch == 1) {
            freeTree(root);
            root = NULL;
            printf("How many elements? ");
            if (scanf("%d", &n) != 1) break;
            printf("Enter %d elements (level order): ", n);
            root = createTree(n);
            printf("Tree created.\n");
        } else if (ch >= 2 && ch <= 4) {
            if (!root) { printf("Tree is empty. Create it first.\n"); continue; }
            printf(ch == 2 ? "Preorder : " : ch == 3 ? "Inorder  : " : "Postorder: ");
            if (ch == 2) preorder(root); else if (ch == 3) inorder(root); else postorder(root);
            printf("\n");
        } else printf("Invalid choice\n");
    }
    freeTree(root);
    return 0;
}
