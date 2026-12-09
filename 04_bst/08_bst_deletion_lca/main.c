/*
 * Program 08 : BST - Insert, Delete (3 cases), Min/Max, Height, Lowest Common Ancestor
 * Topic      : Binary Search Trees (BST)
 * Source     : Own program (problem statement 9 covers create/traverse/search only)
 * Time       : insert/delete/LCA/min/max O(h), height & inorder O(n)
 * Space      : O(n) tree, O(h) recursion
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

static Node *minNode(Node *r) { while (r && r->left)  r = r->left;  return r; }
static Node *maxNode(Node *r) { while (r && r->right) r = r->right; return r; }

static Node *removeKey(Node *r, int key, int *found) {
    if (!r) return NULL;
    if (key < r->data) r->left = removeKey(r->left, key, found);
    else if (key > r->data) r->right = removeKey(r->right, key, found);
    else {
        *found = 1;
        if (!r->left)  { Node *t = r->right; free(r); return t; }   /* 0 or 1 child */
        if (!r->right) { Node *t = r->left;  free(r); return t; }
        Node *s = minNode(r->right);                                  /* 2 children   */
        int dummy;
        r->data = s->data;
        r->right = removeKey(r->right, s->data, &dummy);
    }
    return r;
}

static int contains(Node *r, int key) {
    while (r) { if (key == r->data) return 1; r = key < r->data ? r->left : r->right; }
    return 0;
}

static Node *lca(Node *r, int a, int b) {
    while (r) {
        if (a < r->data && b < r->data) r = r->left;
        else if (a > r->data && b > r->data) r = r->right;
        else return r;
    }
    return NULL;
}

static int height(Node *r) {
    if (!r) return 0;
    int l = height(r->left), rt = height(r->right);
    return 1 + (l > rt ? l : rt);
}
static void inorder(Node *r) { if (r) { inorder(r->left); printf("%d ", r->data); inorder(r->right); } }
static void freeTree(Node *r) { if (r) { freeTree(r->left); freeTree(r->right); free(r); } }

int main(void) {
    Node *root = NULL;
    int ch, key, a, b;
    for (;;) {
        printf("\n--- BST: Delete / Min-Max / Height / LCA ---\n1. Insert\n2. Delete\n"
               "3. Minimum and Maximum\n4. Height\n5. Lowest Common Ancestor\n"
               "6. Display inorder\n7. Exit\nChoice: ");
        if (scanf("%d", &ch) != 1 || ch == 7) break;
        switch (ch) {
            case 1:
                printf("Enter key: ");
                if (scanf("%d", &key) != 1) goto end;
                root = insert(root, key);
                break;
            case 2: {
                int found = 0;
                printf("Enter key to delete: ");
                if (scanf("%d", &key) != 1) goto end;
                root = removeKey(root, key, &found);
                printf(found ? "Deleted %d.\n" : "Key %d not found.\n", key);
                break;
            }
            case 3:
                if (!root) printf("Tree is empty.\n");
                else printf("Min = %d, Max = %d\n", minNode(root)->data, maxNode(root)->data);
                break;
            case 4: printf("Height = %d\n", height(root)); break;
            case 5:
                printf("Enter two keys: ");
                if (scanf("%d %d", &a, &b) != 2) goto end;
                if (!contains(root, a) || !contains(root, b)) printf("Both keys must exist in the tree.\n");
                else printf("LCA(%d, %d) = %d\n", a, b, lca(root, a, b)->data);
                break;
            case 6:
                if (!root) printf("Tree is empty.\n");
                else { printf("Inorder: "); inorder(root); printf("\n"); }
                break;
            default: printf("Invalid choice\n");
        }
    }
end:
    freeTree(root);
    return 0;
}
