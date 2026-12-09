/*
 * Program 13 : Leftist Heap (min-heap) - insert, delete-min, find-min, display, verify
 * Topic      : Leftist Trees
 * Source     : Own program (no matching problem statement)
 * Idea       : s-value (null path length) s(NULL)=0, s(node)=1+s(right).
 *              Leftist property: s(left) >= s(right), so the right spine is
 *              short (<= log2(n+1)) and merge only walks right spines.
 * Time       : merge/insert/delete-min O(log n), find-min O(1)
 * Space      : O(n) tree, O(log n) recursion for merge
 */
#include <stdio.h>
#include <stdlib.h>

typedef struct Node {
    int key, s;
    struct Node *left, *right;
} Node;

static int sval(Node *n) { return n ? n->s : 0; }

static Node *merge(Node *a, Node *b) {
    if (!a) return b;
    if (!b) return a;
    if (a->key > b->key) { Node *t = a; a = b; b = t; }   /* a has the smaller root */
    a->right = merge(a->right, b);
    if (sval(a->left) < sval(a->right)) {                  /* restore leftist property */
        Node *t = a->left; a->left = a->right; a->right = t;
    }
    a->s = sval(a->right) + 1;
    return a;
}

static Node *insert(Node *root, int key) {
    Node *n = malloc(sizeof *n);
    if (!n) { perror("malloc"); exit(1); }
    n->key = key; n->s = 1; n->left = n->right = NULL;
    return merge(root, n);
}

static Node *deleteMin(Node *root, int *out) {
    *out = root->key;
    Node *l = root->left, *r = root->right;
    free(root);
    return merge(l, r);
}

/* sideways view: right subtree on top, left subtree at the bottom */
static void show(Node *r, int depth) {
    if (!r) return;
    show(r->right, depth + 1);
    printf("%*s%d (s=%d)\n", depth * 6, "", r->key, r->s);
    show(r->left, depth + 1);
}

static int verify(Node *r) {
    if (!r) return 1;
    if (r->left  && r->left->key  < r->key) return 0;     /* heap order     */
    if (r->right && r->right->key < r->key) return 0;
    if (sval(r->left) < sval(r->right)) return 0;          /* leftist order  */
    if (r->s != sval(r->right) + 1) return 0;              /* s-value correct */
    return verify(r->left) && verify(r->right);
}

static void freeTree(Node *r) { if (r) { freeTree(r->left); freeTree(r->right); free(r); } }

int main(void) {
    Node *root = NULL;
    int ch, key;
    for (;;) {
        printf("\n--- Leftist Heap (min) ---\n1. Insert\n2. Delete minimum\n3. Find minimum\n"
               "4. Display tree (right subtree on top)\n5. Verify leftist + heap properties\n6. Exit\nChoice: ");
        if (scanf("%d", &ch) != 1 || ch == 6) break;
        switch (ch) {
            case 1:
                printf("Enter key: ");
                if (scanf("%d", &key) != 1) goto end;
                root = insert(root, key);
                printf("Inserted %d.\n", key);
                break;
            case 2:
                if (!root) printf("Heap is empty (underflow).\n");
                else { root = deleteMin(root, &key); printf("Deleted minimum: %d\n", key); }
                break;
            case 3:
                if (!root) printf("Heap is empty.\n"); else printf("Minimum = %d\n", root->key);
                break;
            case 4:
                if (!root) printf("Heap is empty.\n"); else show(root, 0);
                break;
            case 5: printf(verify(root) ? "VALID leftist heap.\n" : "INVALID!\n"); break;
            default: printf("Invalid choice\n");
        }
    }
end:
    freeTree(root);
    return 0;
}
