# Program 08: BST: Deletion, Min/Max, Height, Lowest Common Ancestor

**Topic:** Binary Search Trees (BST)  
**Source:** Own program (given statement 9 has no deletion/LCA)

## Problem statement
Extend the BST with insertion, deletion (all three cases), minimum, maximum, height, lowest common ancestor and inorder display.

## Algorithm
1. Delete: leaf -> free it; one child -> replace the node by its child; two children -> copy the inorder successor (minimum of the right subtree) into the node and delete that successor.
2. Min = leftmost node, Max = rightmost node.
3. LCA(a, b): from the root go left if both keys are smaller, right if both are larger, otherwise the current node is the LCA (both keys must exist).
4. Height = 1 + max(height(left), height(right)).

## Complexity
| | |
|---|---|
| Time | insert/delete/LCA/min/max O(h); height and display O(n) |
| Space | O(n) |

## Test cases
| Input / scenario | Expected result |
|---|---|
| Tree 50 30 70 20 40 60 80, delete 20 (leaf) | Inorder 30 40 50 60 70 80 |
| Delete 30 (one child) | Inorder 40 50 60 70 80 |
| Delete 50 (two children, root) | Inorder 40 60 70 80 |
| Delete 99 | 'Key 99 not found' |
| LCA(60, 80) / LCA(40, 60) | 60 / 60 |
| Min, Max, Height after deletions | 40, 80, 3 |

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
6
2
20
6
2
30
6
2
50
6
2
99
3
4
5
60 80
5
40 60
7
```

## Sample output (`output.txt`)
```

--- BST: Delete / Min-Max / Height / LCA ---
1. Insert
2. Delete
3. Minimum and Maximum
4. Height
5. Lowest Common Ancestor
6. Display inorder
7. Exit
Choice: Enter key: 
--- BST: Delete / Min-Max / Height / LCA ---
1. Insert
2. Delete
3. Minimum and Maximum
4. Height
5. Lowest Common Ancestor
6. Display inorder
7. Exit
Choice: Enter key: 
--- BST: Delete / Min-Max / Height / LCA ---
1. Insert
2. Delete
3. Minimum and Maximum
4. Height
5. Lowest Common Ancestor
6. Display inorder
7. Exit
Choice: Enter key: 
--- BST: Delete / Min-Max / Height / LCA ---
1. Insert
2. Delete
3. Minimum and Maximum
4. Height
5. Lowest Common Ancestor
6. Display inorder
7. Exit
Choice: Enter key: 
--- BST: Delete / Min-Max / Height / LCA ---
1. Insert
2. Delete
3. Minimum and Maximum
4. Height
5. Lowest Common Ancestor
6. Display inorder
7. Exit
Choice: Enter key: 
--- BST: Delete / Min-Max / Height / LCA ---
1. Insert
2. Delete
3. Minimum and Maximum
4. Height
5. Lowest Common Ancestor
6. Display inorder
7. Exit
Choice: Enter key: 
--- BST: Delete / Min-Max / Height / LCA ---
1. Insert
2. Delete
3. Minimum and Maximum
4. Height
5. Lowest Common Ancestor
6. Display inorder
7. Exit
Choice: Enter key: 
--- BST: Delete / Min-Max / Height / LCA ---
1. Insert
2. Delete
3. Minimum and Maximum
4. Height
5. Lowest Common Ancestor
6. Display inorder
7. Exit
Choice: Inorder: 20 30 40 50 60 70 80 

--- BST: Delete / Min-Max / Height / LCA ---
1. Insert
2. Delete
3. Minimum and Maximum
4. Height
5. Lowest Common Ancestor
6. Display inorder
7. Exit
Choice: Enter key to delete: Deleted 20.

--- BST: Delete / Min-Max / Height / LCA ---
1. Insert
2. Delete
3. Minimum and Maximum
4. Height
5. Lowest Common Ancestor
6. Display inorder
7. Exit
Choice: Inorder: 30 40 50 60 70 80 

--- BST: Delete / Min-Max / Height / LCA ---
1. Insert
2. Delete
3. Minimum and Maximum
4. Height
5. Lowest Common Ancestor
6. Display inorder
7. Exit
Choice: Enter key to delete: Deleted 30.

--- BST: Delete / Min-Max / Height / LCA ---
1. Insert
2. Delete
3. Minimum and Maximum
4. Height
5. Lowest Common Ancestor
6. Display inorder
7. Exit
Choice: Inorder: 40 50 60 70 80 

--- BST: Delete / Min-Max / Height / LCA ---
1. Insert
2. Delete
3. Minimum and Maximum
4. Height
5. Lowest Common Ancestor
6. Display inorder
7. Exit
Choice: Enter key to delete: Deleted 50.

--- BST: Delete / Min-Max / Height / LCA ---
1. Insert
2. Delete
3. Minimum and Maximum
4. Height
5. Lowest Common Ancestor
6. Display inorder
7. Exit
Choice: Inorder: 40 60 70 80 

--- BST: Delete / Min-Max / Height / LCA ---
1. Insert
2. Delete
3. Minimum and Maximum
4. Height
5. Lowest Common Ancestor
6. Display inorder
7. Exit
Choice: Enter key to delete: Key 99 not found.

--- BST: Delete / Min-Max / Height / LCA ---
1. Insert
2. Delete
3. Minimum and Maximum
4. Height
5. Lowest Common Ancestor
6. Display inorder
7. Exit
Choice: Min = 40, Max = 80

--- BST: Delete / Min-Max / Height / LCA ---
1. Insert
2. Delete
3. Minimum and Maximum
4. Height
5. Lowest Common Ancestor
6. Display inorder
7. Exit
Choice: Height = 3

--- BST: Delete / Min-Max / Height / LCA ---
1. Insert
2. Delete
3. Minimum and Maximum
4. Height
5. Lowest Common Ancestor
6. Display inorder
7. Exit
Choice: Enter two keys: LCA(60, 80) = 60

--- BST: Delete / Min-Max / Height / LCA ---
1. Insert
2. Delete
3. Minimum and Maximum
4. Height
5. Lowest Common Ancestor
6. Display inorder
7. Exit
Choice: Enter two keys: LCA(40, 60) = 60

--- BST: Delete / Min-Max / Height / LCA ---
1. Insert
2. Delete
3. Minimum and Maximum
4. Height
5. Lowest Common Ancestor
6. Display inorder
7. Exit
Choice: 
```
