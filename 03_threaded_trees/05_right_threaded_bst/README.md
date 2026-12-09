# Program 05: Right-Threaded Binary Search Tree

**Topic:** Threaded Binary Trees  
**Source:** Own program (no matching given statement)

## Problem statement
Implement a single (right) threaded BST: NULL right pointers store a thread to the inorder successor. Provide insert, stack-free inorder traversal, stack-free preorder traversal, inorder successor lookup and a structure dump.

## Algorithm
1. Each node has `rthread` (1 = right pointer is a thread, 0 = real child).
2. Insert as in a BST. A new LEFT child gets `right = parent` (its successor) as a thread. A new RIGHT child inherits the parent's old right pointer as its thread and the parent's `rthread` becomes 0.
3. Inorder: go to the leftmost node; repeatedly print and move to the successor = `right` if thread, else leftmost node of the right subtree.
4. Preorder: print, go left if possible; otherwise follow threads upward until a real right child exists, and go there.
5. No recursion and no stack are used for the traversals.

## Complexity
| | |
|---|---|
| Time | insert O(h), traversals O(n) |
| Space | O(1) extra for traversals |

## Test cases
| Input / scenario | Expected result |
|---|---|
| Insert 50 30 70 20 40 60 80 25 | Inorder 20 25 30 40 50 60 70 80, Preorder 50 30 20 25 40 70 60 80 |
| Insert duplicate 30 | 'Duplicate ignored', tree unchanged |
| Successor of 40 | 50 |
| Successor of 80 (largest) | 'no successor' |
| Traversal on empty tree | 'Tree is empty' |

## Build and run
```bash
gcc -Wall -Wextra -std=c11 -o prog main.c
./prog < input.txt      # or run ./prog and type the input yourself
```

## Sample input (`input.txt`)
```
1
50
1
30
1
70
1
20
1
40
1
60
1
80
1
25
1
30
2
3
4
40
4
80
5
6
```

## Sample output (`output.txt`)
```

--- Right Threaded BST ---
1. Insert
2. Inorder (threaded, no stack)
3. Preorder (threaded, no stack)
4. Inorder successor of a key
5. Show node structure
6. Exit
Choice: Enter key: 
--- Right Threaded BST ---
1. Insert
2. Inorder (threaded, no stack)
3. Preorder (threaded, no stack)
4. Inorder successor of a key
5. Show node structure
6. Exit
Choice: Enter key: 
--- Right Threaded BST ---
1. Insert
2. Inorder (threaded, no stack)
3. Preorder (threaded, no stack)
4. Inorder successor of a key
5. Show node structure
6. Exit
Choice: Enter key: 
--- Right Threaded BST ---
1. Insert
2. Inorder (threaded, no stack)
3. Preorder (threaded, no stack)
4. Inorder successor of a key
5. Show node structure
6. Exit
Choice: Enter key: 
--- Right Threaded BST ---
1. Insert
2. Inorder (threaded, no stack)
3. Preorder (threaded, no stack)
4. Inorder successor of a key
5. Show node structure
6. Exit
Choice: Enter key: 
--- Right Threaded BST ---
1. Insert
2. Inorder (threaded, no stack)
3. Preorder (threaded, no stack)
4. Inorder successor of a key
5. Show node structure
6. Exit
Choice: Enter key: 
--- Right Threaded BST ---
1. Insert
2. Inorder (threaded, no stack)
3. Preorder (threaded, no stack)
4. Inorder successor of a key
5. Show node structure
6. Exit
Choice: Enter key: 
--- Right Threaded BST ---
1. Insert
2. Inorder (threaded, no stack)
3. Preorder (threaded, no stack)
4. Inorder successor of a key
5. Show node structure
6. Exit
Choice: Enter key: 
--- Right Threaded BST ---
1. Insert
2. Inorder (threaded, no stack)
3. Preorder (threaded, no stack)
4. Inorder successor of a key
5. Show node structure
6. Exit
Choice: Enter key: Duplicate key 30 ignored.

--- Right Threaded BST ---
1. Insert
2. Inorder (threaded, no stack)
3. Preorder (threaded, no stack)
4. Inorder successor of a key
5. Show node structure
6. Exit
Choice: Inorder  : 20 25 30 40 50 60 70 80 

--- Right Threaded BST ---
1. Insert
2. Inorder (threaded, no stack)
3. Preorder (threaded, no stack)
4. Inorder successor of a key
5. Show node structure
6. Exit
Choice: Preorder : 50 30 20 25 40 70 60 80 

--- Right Threaded BST ---
1. Insert
2. Inorder (threaded, no stack)
3. Preorder (threaded, no stack)
4. Inorder successor of a key
5. Show node structure
6. Exit
Choice: Enter key: Inorder successor of 40 is 50

--- Right Threaded BST ---
1. Insert
2. Inorder (threaded, no stack)
3. Preorder (threaded, no stack)
4. Inorder successor of a key
5. Show node structure
6. Exit
Choice: Enter key: 80 is the last node; it has no successor.

--- Right Threaded BST ---
1. Insert
2. Inorder (threaded, no stack)
3. Preorder (threaded, no stack)
4. Inorder successor of a key
5. Show node structure
6. Exit
Choice: Node   Left     Right       
20     -        25          
25     -        30(thread)  
30     20       40          
40     -        50(thread)  
50     30       70          
60     -        70(thread)  
70     60       80          
80     -        NULL(thread)

--- Right Threaded BST ---
1. Insert
2. Inorder (threaded, no stack)
3. Preorder (threaded, no stack)
4. Inorder successor of a key
5. Show node structure
6. Exit
Choice: 
```
