# Program 06: Fully (Double) Threaded Binary Search Tree

**Topic:** Threaded Binary Trees  
**Source:** Own program (no matching given statement)

## Problem statement
Implement a double threaded BST where NULL left pointers point to the inorder predecessor and NULL right pointers to the inorder successor. Provide insert, forward inorder, reverse inorder, and predecessor/successor queries.

## Algorithm
1. Each node has `lthread` and `rthread` flags.
2. Insert: walk down while the pointer is a real child. New left child: `left = parent->left` (old predecessor thread), `right = parent`. New right child: `left = parent`, `right = parent->right`.
3. successor(p) = `right` if thread else leftmost of right subtree; predecessor(p) is the mirror image.
4. Forward inorder starts at the leftmost node and repeats successor; reverse inorder starts at the rightmost node and repeats predecessor.

## Complexity
| | |
|---|---|
| Time | insert O(h), traversals O(n) |
| Space | O(1) extra for traversals |

## Test cases
| Input / scenario | Expected result |
|---|---|
| Insert 50 30 70 20 40 60 80 | Forward 20..80, Backward 80..20 |
| Query key 20 | Predecessor none, successor 30 |
| Query key 80 | Predecessor 70, successor none |
| Query key 55 (absent) | 'Key 55 not found' |
| Insert duplicate | Ignored with message |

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
2
3
4
20
4
80
4
55
5
```

## Sample output (`output.txt`)
```

--- Double Threaded BST ---
1. Insert
2. Inorder (forward)
3. Reverse inorder (backward)
4. Successor and predecessor of a key
5. Exit
Choice: Enter key: 
--- Double Threaded BST ---
1. Insert
2. Inorder (forward)
3. Reverse inorder (backward)
4. Successor and predecessor of a key
5. Exit
Choice: Enter key: 
--- Double Threaded BST ---
1. Insert
2. Inorder (forward)
3. Reverse inorder (backward)
4. Successor and predecessor of a key
5. Exit
Choice: Enter key: 
--- Double Threaded BST ---
1. Insert
2. Inorder (forward)
3. Reverse inorder (backward)
4. Successor and predecessor of a key
5. Exit
Choice: Enter key: 
--- Double Threaded BST ---
1. Insert
2. Inorder (forward)
3. Reverse inorder (backward)
4. Successor and predecessor of a key
5. Exit
Choice: Enter key: 
--- Double Threaded BST ---
1. Insert
2. Inorder (forward)
3. Reverse inorder (backward)
4. Successor and predecessor of a key
5. Exit
Choice: Enter key: 
--- Double Threaded BST ---
1. Insert
2. Inorder (forward)
3. Reverse inorder (backward)
4. Successor and predecessor of a key
5. Exit
Choice: Enter key: 
--- Double Threaded BST ---
1. Insert
2. Inorder (forward)
3. Reverse inorder (backward)
4. Successor and predecessor of a key
5. Exit
Choice: Forward : 20 30 40 50 60 70 80 

--- Double Threaded BST ---
1. Insert
2. Inorder (forward)
3. Reverse inorder (backward)
4. Successor and predecessor of a key
5. Exit
Choice: Backward: 80 70 60 50 40 30 20 

--- Double Threaded BST ---
1. Insert
2. Inorder (forward)
3. Reverse inorder (backward)
4. Successor and predecessor of a key
5. Exit
Choice: Enter key: Predecessor of 20: none (smallest)
Successor   of 20: 30

--- Double Threaded BST ---
1. Insert
2. Inorder (forward)
3. Reverse inorder (backward)
4. Successor and predecessor of a key
5. Exit
Choice: Enter key: Predecessor of 80: 70
Successor   of 80: none (largest)

--- Double Threaded BST ---
1. Insert
2. Inorder (forward)
3. Reverse inorder (backward)
4. Successor and predecessor of a key
5. Exit
Choice: Enter key: Key 55 not found.

--- Double Threaded BST ---
1. Insert
2. Inorder (forward)
3. Reverse inorder (backward)
4. Successor and predecessor of a key
5. Exit
Choice: 
```
