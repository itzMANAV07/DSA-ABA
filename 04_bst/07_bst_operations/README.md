# Program 07: Binary Search Tree: Create, Traverse, Search

**Topic:** Binary Search Trees (BST)  
**Source:** Given problem statement 9 (Part B)

## Problem statement
Menu-driven program on a BST of integers: (a) create a BST of N integers, (b) traverse in inorder, preorder and postorder, (c) search for a given KEY and report an appropriate message, (d) exit.

## Algorithm
1. Insert: recursively go left if key < node, right if key > node; duplicates are ignored.
2. Traversals: recursive inorder (sorted output), preorder and postorder.
3. Search: iterative descent comparing the key with each node; report FOUND with depth, or NOT FOUND.
4. Creating a new BST frees the previous one.

## Complexity
| | |
|---|---|
| Time | insert/search O(log n) average, O(n) worst; traversal O(n) |
| Space | O(n) |

## Test cases
| Input / scenario | Expected result |
|---|---|
| 50 30 70 20 40 60 80 | In 20 30 40 50 60 70 80, Pre 50 30 20 40 70 60 80, Post 20 40 30 60 80 70 50 |
| Search 40 | FOUND at depth 2 |
| Search 45 | NOT FOUND |
| Search root 50 | FOUND at depth 0 |
| Traverse before create | 'Tree is empty' |

## Build and run
```bash
gcc -Wall -Wextra -std=c11 -o prog main.c
./prog < input.txt      # or run ./prog and type the input yourself
```

## Sample input (`input.txt`)
```
2
1
7
50 30 70 20 40 60 80
2
3
40
3
45
3
50
4
```

## Sample output (`output.txt`)
```

--- Binary Search Tree ---
1. Create BST of N integers
2. Traverse (Inorder, Preorder, Postorder)
3. Search for a key
4. Exit
Choice: Tree is empty.

--- Binary Search Tree ---
1. Create BST of N integers
2. Traverse (Inorder, Preorder, Postorder)
3. Search for a key
4. Exit
Choice: Enter N: Enter 7 integers: BST created.

--- Binary Search Tree ---
1. Create BST of N integers
2. Traverse (Inorder, Preorder, Postorder)
3. Search for a key
4. Exit
Choice: Inorder  : 20 30 40 50 60 70 80 
Preorder : 50 30 20 40 70 60 80 
Postorder: 20 40 30 60 80 70 50 

--- Binary Search Tree ---
1. Create BST of N integers
2. Traverse (Inorder, Preorder, Postorder)
3. Search for a key
4. Exit
Choice: Enter KEY to search: Key 40 FOUND at depth 2.

--- Binary Search Tree ---
1. Create BST of N integers
2. Traverse (Inorder, Preorder, Postorder)
3. Search for a key
4. Exit
Choice: Enter KEY to search: Key 45 NOT FOUND in the BST.

--- Binary Search Tree ---
1. Create BST of N integers
2. Traverse (Inorder, Preorder, Postorder)
3. Search for a key
4. Exit
Choice: Enter KEY to search: Key 50 FOUND at depth 0.

--- Binary Search Tree ---
1. Create BST of N integers
2. Traverse (Inorder, Preorder, Postorder)
3. Search for a key
4. Exit
Choice: 
```
