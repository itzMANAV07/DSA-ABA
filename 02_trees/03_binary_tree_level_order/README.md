# Program 03: Binary Tree in Level Order with Traversals

**Topic:** Trees and Tree Traversals  
**Source:** Given problem statement 4 (Part A)

## Problem statement
Create a binary tree by inserting integers entered by the user in level order. Implement `createTree()` (dynamic memory), `preorder()`, `inorder()`, `postorder()`. Menu: Create Binary Tree, Preorder, Inorder, Postorder, Exit.

## Algorithm
1. Keep a queue of node pointers; the first value becomes the root.
2. For every next value: take the node at the queue front; attach the new node as its left child if free, otherwise as its right child and advance the front.
3. Enqueue each new node so that it gets its own children later (this gives a complete binary tree in level order).
4. Preorder = Root-Left-Right, Inorder = Left-Root-Right, Postorder = Left-Right-Root (recursive).
5. Re-creating the tree frees the old one first (no memory leak).

## Complexity
| | |
|---|---|
| Time | create O(n), each traversal O(n) |
| Space | O(n) |

## Test cases
| Input / scenario | Expected result |
|---|---|
| Traversal before creation | 'Tree is empty' message |
| 1 2 3 4 5 6 7 | Pre 1 2 4 5 3 6 7 | In 4 2 5 1 6 3 7 | Post 4 5 2 6 7 3 1 |
| n = 1, value 5 | All three traversals print 5 |
| n = 2, values 1 2 | Pre 1 2 | In 2 1 | Post 2 1 |
| Create twice | Second tree replaces the first, no leak (verified with AddressSanitizer) |

## Build and run
```bash
gcc -Wall -Wextra -std=c11 -o prog main.c
./prog < input.txt      # or run ./prog and type the input yourself
```

## Sample input (`input.txt`)
```
3
1
7
1 2 3 4 5 6 7
2
3
4
5
```

## Sample output (`output.txt`)
```

--- Binary Tree ---
1. Create Binary Tree
2. Preorder
3. Inorder
4. Postorder
5. Exit
Choice: Tree is empty. Create it first.

--- Binary Tree ---
1. Create Binary Tree
2. Preorder
3. Inorder
4. Postorder
5. Exit
Choice: How many elements? Enter 7 elements (level order): Tree created.

--- Binary Tree ---
1. Create Binary Tree
2. Preorder
3. Inorder
4. Postorder
5. Exit
Choice: Preorder : 1 2 4 5 3 6 7 

--- Binary Tree ---
1. Create Binary Tree
2. Preorder
3. Inorder
4. Postorder
5. Exit
Choice: Inorder  : 4 2 5 1 6 3 7 

--- Binary Tree ---
1. Create Binary Tree
2. Preorder
3. Inorder
4. Postorder
5. Exit
Choice: Postorder: 4 5 2 6 7 3 1 

--- Binary Tree ---
1. Create Binary Tree
2. Preorder
3. Inorder
4. Postorder
5. Exit
Choice: 
```
