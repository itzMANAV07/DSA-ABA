/*
 * Program 07 : Binary Search Tree - create, traversals, search
 * Topic      : Binary Search Trees (BST)
 * Source     : Problem statement 9 (Part B)
 * Time       : insert/search O(h) (O(log n) average, O(n) worst), traversals O(n)
 * Space      : O(n) for the tree, O(h) recursion
 */
#include <stdio.h>
#include <stdlib.h>

typedef struct Node { int data; struct Node *left, *right; } Node;

static Node *insert(Node *r, int key) {
    if (!r) {
        Node *n = malloc(sizeof *n);
        if (!n) { perror("malloc"); exit(1); }
        n->data = key; n->left = n->right = NULL;
        return n;
    }
    if (key < r->data) r->left = insert(r->left, key);
    else if (key > r->data) r->right = insert(r->right, key);
    else printf("Duplicate %d ignored.\n", key);
    return r;
}

static void inorder(Node *r)   { if (r) { inorder(r->left);  printf("%d ", r->data); inorder(r->right); } }
static void preorder(Node *r)  { if (r) { printf("%d ", r->data); preorder(r->left); preorder(r->right); } }
static void postorder(Node *r) { if (r) { postorder(r->left); postorder(r->right); printf("%d ", r->data); } }

/* returns depth (root = 0) or -1 when the key is absent */
static int search(Node *r, int key) {
    int depth = 0;
    while (r) {
        if (key == r->data) return depth;
        r = key < r->data ? r->left : r->right;
        depth++;
    }
    return -1;
}

static void freeTree(Node *r) { if (r) { freeTree(r->left); freeTree(r->right); free(r); } }

int main(void) {
    Node *root = NULL;
    int ch, n, v, key;
    for (;;) {
        printf("\n--- Binary Search Tree ---\n1. Create BST of N integers\n"
               "2. Traverse (Inorder, Preorder, Postorder)\n3. Search for a key\n4. Exit\nChoice: ");
        if (scanf("%d", &ch) != 1 || ch == 4) break;
        if (ch == 1) {
            printf("Enter N: ");
            if (scanf("%d", &n) != 1 || n < 0) break;
            freeTree(root); root = NULL;
            printf("Enter %d integers: ", n);
            for (int i = 0; i < n; i++) { if (scanf("%d", &v) != 1) return 1; root = insert(root, v); }
            printf("BST created.\n");
        } else if (ch == 2) {
            if (!root) { printf("Tree is empty.\n"); continue; }
            printf("Inorder  : "); inorder(root);   printf("\n");
            printf("Preorder : "); preorder(root);  printf("\n");
            printf("Postorder: "); postorder(root); printf("\n");
        } else if (ch == 3) {
            printf("Enter KEY to search: ");
            if (scanf("%d", &key) != 1) break;
            int d = search(root, key);
            if (d >= 0) printf("Key %d FOUND at depth %d.\n", key, d);
            else printf("Key %d NOT FOUND in the BST.\n", key);
        } else printf("Invalid choice\n");
    }
    freeTree(root);
    return 0;
}
