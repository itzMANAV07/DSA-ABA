/*
 * Program 06 : Fully (Double) Threaded Binary Search Tree
 * Topic      : Threaded Binary Trees
 * Source     : Own program (no matching problem statement)
 * Idea       : NULL left pointers point to the inorder PREDECESSOR and NULL right
 *              pointers point to the inorder SUCCESSOR, so the tree can be walked
 *              forward and backward without a stack.
 *              lthread / rthread = 1 -> pointer is a thread, 0 -> real child.
 * Time       : insert O(h), traversals O(n)      Space : O(1) extra for traversal
 */
#include <stdio.h>
#include <stdlib.h>

typedef struct DNode {
    int data;
    struct DNode *left, *right;
    int lthread, rthread;
} DNode;

static DNode *insert(DNode *root, int key) {
    DNode *par = NULL, *ptr = root;
    while (ptr) {
        if (key == ptr->data) { printf("Duplicate key %d ignored.\n", key); return root; }
        par = ptr;
        if (key < ptr->data) { if (ptr->lthread) break; ptr = ptr->left; }
        else                 { if (ptr->rthread) break; ptr = ptr->right; }
    }
    DNode *tmp = malloc(sizeof *tmp);
    if (!tmp) { perror("malloc"); exit(1); }
    tmp->data = key; tmp->lthread = tmp->rthread = 1;
    if (!par) { tmp->left = tmp->right = NULL; return tmp; }
    if (key < par->data) {
        tmp->left = par->left;  tmp->right = par;
        par->lthread = 0;       par->left = tmp;
    } else {
        tmp->left = par;        tmp->right = par->right;
        par->rthread = 0;       par->right = tmp;
    }
    return root;
}

static DNode *leftmost(DNode *p)  { while (p && !p->lthread) p = p->left;  return p; }
static DNode *rightmost(DNode *p) { while (p && !p->rthread) p = p->right; return p; }

static DNode *successor(DNode *p)   { return p->rthread ? p->right : leftmost(p->right); }
static DNode *predecessor(DNode *p) { return p->lthread ? p->left  : rightmost(p->left); }

static DNode *search(DNode *root, int key) {
    DNode *p = root;
    while (p) {
        if (key == p->data) return p;
        if (key < p->data) p = p->lthread ? NULL : p->left;
        else               p = p->rthread ? NULL : p->right;
    }
    return NULL;
}

static void forward(DNode *root) {
    for (DNode *c = leftmost(root); c; c = successor(c)) printf("%d ", c->data);
    printf("\n");
}
static void backward(DNode *root) {
    for (DNode *c = rightmost(root); c; c = predecessor(c)) printf("%d ", c->data);
    printf("\n");
}

static void freeTree(DNode *r) {
    if (!r) return;
    if (!r->lthread) freeTree(r->left);
    if (!r->rthread) freeTree(r->right);
    free(r);
}

int main(void) {
    DNode *root = NULL;
    int ch, key;
    for (;;) {
        printf("\n--- Double Threaded BST ---\n1. Insert\n2. Inorder (forward)\n"
               "3. Reverse inorder (backward)\n4. Successor and predecessor of a key\n5. Exit\nChoice: ");
        if (scanf("%d", &ch) != 1 || ch == 5) break;
        if (ch == 1) {
            printf("Enter key: ");
            if (scanf("%d", &key) != 1) break;
            root = insert(root, key);
        } else if (ch >= 2 && ch <= 4) {
            if (!root) { printf("Tree is empty.\n"); continue; }
            if (ch == 2) { printf("Forward : "); forward(root); }
            else if (ch == 3) { printf("Backward: "); backward(root); }
            else {
                printf("Enter key: ");
                if (scanf("%d", &key) != 1) break;
                DNode *p = search(root, key);
                if (!p) { printf("Key %d not found.\n", key); continue; }
                DNode *s = successor(p), *pr = predecessor(p);
                printf("Predecessor of %d: ", key);
                if (pr) printf("%d\n", pr->data); else printf("none (smallest)\n");
                printf("Successor   of %d: ", key);
                if (s) printf("%d\n", s->data); else printf("none (largest)\n");
            }
        } else printf("Invalid choice\n");
    }
    freeTree(root);
    return 0;
}
