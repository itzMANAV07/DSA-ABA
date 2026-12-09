/*
 * Program 05 : Right-Threaded (single threaded) Binary Search Tree
 * Topic      : Threaded Binary Trees
 * Source     : Own program (no matching problem statement)
 * Idea       : A NULL right pointer is replaced by a "thread" to the inorder
 *              successor, so inorder/preorder need NO stack and NO recursion.
 *              rthread = 1 -> right is a thread, rthread = 0 -> right is a child.
 *              The last node in inorder keeps right = NULL (thread to nothing).
 * Time       : insert O(h), traversals O(n)      Space : O(1) extra for traversal
 */
#include <stdio.h>
#include <stdlib.h>

typedef struct TNode {
    int data;
    struct TNode *left, *right;
    int rthread;
} TNode;

static TNode *insert(TNode *root, int key) {
    TNode *par = NULL, *ptr = root;
    while (ptr) {
        if (key == ptr->data) { printf("Duplicate key %d ignored.\n", key); return root; }
        par = ptr;
        if (key < ptr->data) ptr = ptr->left;
        else { if (ptr->rthread) break; ptr = ptr->right; }
    }
    TNode *tmp = malloc(sizeof *tmp);
    if (!tmp) { perror("malloc"); exit(1); }
    tmp->data = key; tmp->left = NULL; tmp->rthread = 1;
    if (!par) { tmp->right = NULL; return tmp; }
    if (key < par->data) {                 /* new left child: successor is parent */
        tmp->right = par;
        par->left = tmp;
    } else {                               /* new right child: inherits parent's thread */
        tmp->right = par->right;
        par->right = tmp;
        par->rthread = 0;
    }
    return root;
}

static TNode *leftmost(TNode *p) { while (p && p->left) p = p->left; return p; }

static TNode *inorderSuccessor(TNode *p) {
    if (p->rthread) return p->right;
    return leftmost(p->right);
}

static void inorder(TNode *root) {
    for (TNode *cur = leftmost(root); cur; cur = inorderSuccessor(cur))
        printf("%d ", cur->data);
    printf("\n");
}

static void preorder(TNode *root) {
    TNode *cur = root;
    while (cur) {
        printf("%d ", cur->data);
        if (cur->left) cur = cur->left;
        else {
            while (cur && cur->rthread) cur = cur->right;   /* follow threads up */
            if (cur) cur = cur->right;
        }
    }
    printf("\n");
}

static TNode *search(TNode *root, int key) {
    TNode *p = root;
    while (p) {
        if (key == p->data) return p;
        if (key < p->data) p = p->left;
        else p = p->rthread ? NULL : p->right;
    }
    return NULL;
}

static void showStructure(TNode *root) {
    printf("%-6s %-8s %-12s\n", "Node", "Left", "Right");
    for (TNode *c = leftmost(root); c; c = inorderSuccessor(c)) {
        char l[16], r[24];
        if (c->left) snprintf(l, sizeof l, "%d", c->left->data); else snprintf(l, sizeof l, "-");
        if (!c->right) snprintf(r, sizeof r, "NULL(thread)");
        else snprintf(r, sizeof r, "%d%s", c->right->data, c->rthread ? "(thread)" : "");
        printf("%-6d %-8s %-12s\n", c->data, l, r);
    }
}

static void freeTree(TNode *r) {
    if (!r) return;
    freeTree(r->left);
    if (!r->rthread) freeTree(r->right);
    free(r);
}

int main(void) {
    TNode *root = NULL;
    int ch, key;
    for (;;) {
        printf("\n--- Right Threaded BST ---\n1. Insert\n2. Inorder (threaded, no stack)\n"
               "3. Preorder (threaded, no stack)\n4. Inorder successor of a key\n"
               "5. Show node structure\n6. Exit\nChoice: ");
        if (scanf("%d", &ch) != 1 || ch == 6) break;
        if (ch == 1) {
            printf("Enter key: ");
            if (scanf("%d", &key) != 1) break;
            root = insert(root, key);
        } else if (ch >= 2 && ch <= 5) {
            if (!root) { printf("Tree is empty.\n"); continue; }
            if (ch == 2) { printf("Inorder  : "); inorder(root); }
            else if (ch == 3) { printf("Preorder : "); preorder(root); }
            else if (ch == 4) {
                printf("Enter key: ");
                if (scanf("%d", &key) != 1) break;
                TNode *p = search(root, key);
                if (!p) printf("Key %d not found.\n", key);
                else {
                    TNode *s = inorderSuccessor(p);
                    if (s) printf("Inorder successor of %d is %d\n", key, s->data);
                    else printf("%d is the last node; it has no successor.\n", key);
                }
            } else showStructure(root);
        } else printf("Invalid choice\n");
    }
    freeTree(root);
    return 0;
}
