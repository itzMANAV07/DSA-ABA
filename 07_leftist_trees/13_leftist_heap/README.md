# Program 13: Leftist Heap (min-heap)

**Topic:** Leftist Trees  
**Source:** Own program (no matching given statement)

## Problem statement
Implement a leftist min-heap with insert, delete-min, find-min, a sideways tree display showing s-values (null path lengths), and a checker for the heap and leftist properties.

## Algorithm
1. s(NULL) = 0; s(node) = 1 + s(right child). Leftist property: s(left) >= s(right).
2. merge(a, b): the smaller root becomes the new root; merge its right subtree with the other heap; if s(left) < s(right) swap the children; update s.
3. insert(x) = merge(heap, single-node heap); delete-min = merge(left, right) of the old root.
4. verify() checks heap order, leftist order and correct s-values on every node.

## Complexity
| | |
|---|---|
| Time | merge/insert/delete-min O(log n), find-min O(1) |
| Space | O(n) |

## Test cases
| Input / scenario | Expected result |
|---|---|
| Delete-min on empty heap | 'Heap is empty (underflow)' |
| Insert 10 5 20 3 8 15 25 1 | Minimum = 1, verify -> VALID |
| Delete-min three times | Returns 1, 3, 5 (sorted order), verify -> VALID |
| Display after deletions | Root 8 with s=2, structure obeys s(left) >= s(right) |

## Build and run
```bash
gcc -Wall -Wextra -std=c11 -o prog main.c
./prog < input.txt      # or run ./prog and type the input yourself
```

## Sample input (`input.txt`)
```
2
1
10
1
5
1
20
1
3
1
8
1
15
1
25
1
1
4
3
5
2
2
2
4
5
6
```

## Sample output (`output.txt`)
```

--- Leftist Heap (min) ---
1. Insert
2. Delete minimum
3. Find minimum
4. Display tree (right subtree on top)
5. Verify leftist + heap properties
6. Exit
Choice: Heap is empty (underflow).

--- Leftist Heap (min) ---
1. Insert
2. Delete minimum
3. Find minimum
4. Display tree (right subtree on top)
5. Verify leftist + heap properties
6. Exit
Choice: Enter key: Inserted 10.

--- Leftist Heap (min) ---
1. Insert
2. Delete minimum
3. Find minimum
4. Display tree (right subtree on top)
5. Verify leftist + heap properties
6. Exit
Choice: Enter key: Inserted 5.

--- Leftist Heap (min) ---
1. Insert
2. Delete minimum
3. Find minimum
4. Display tree (right subtree on top)
5. Verify leftist + heap properties
6. Exit
Choice: Enter key: Inserted 20.

--- Leftist Heap (min) ---
1. Insert
2. Delete minimum
3. Find minimum
4. Display tree (right subtree on top)
5. Verify leftist + heap properties
6. Exit
Choice: Enter key: Inserted 3.

--- Leftist Heap (min) ---
1. Insert
2. Delete minimum
3. Find minimum
4. Display tree (right subtree on top)
5. Verify leftist + heap properties
6. Exit
Choice: Enter key: Inserted 8.

--- Leftist Heap (min) ---
1. Insert
2. Delete minimum
3. Find minimum
4. Display tree (right subtree on top)
5. Verify leftist + heap properties
6. Exit
Choice: Enter key: Inserted 15.

--- Leftist Heap (min) ---
1. Insert
2. Delete minimum
3. Find minimum
4. Display tree (right subtree on top)
5. Verify leftist + heap properties
6. Exit
Choice: Enter key: Inserted 25.

--- Leftist Heap (min) ---
1. Insert
2. Delete minimum
3. Find minimum
4. Display tree (right subtree on top)
5. Verify leftist + heap properties
6. Exit
Choice: Enter key: Inserted 1.

--- Leftist Heap (min) ---
1. Insert
2. Delete minimum
3. Find minimum
4. Display tree (right subtree on top)
5. Verify leftist + heap properties
6. Exit
Choice: 1 (s=1)
                  25 (s=1)
            8 (s=2)
                  15 (s=1)
      3 (s=3)
                  20 (s=1)
            5 (s=2)
                  10 (s=1)

--- Leftist Heap (min) ---
1. Insert
2. Delete minimum
3. Find minimum
4. Display tree (right subtree on top)
5. Verify leftist + heap properties
6. Exit
Choice: Minimum = 1

--- Leftist Heap (min) ---
1. Insert
2. Delete minimum
3. Find minimum
4. Display tree (right subtree on top)
5. Verify leftist + heap properties
6. Exit
Choice: VALID leftist heap.

--- Leftist Heap (min) ---
1. Insert
2. Delete minimum
3. Find minimum
4. Display tree (right subtree on top)
5. Verify leftist + heap properties
6. Exit
Choice: Deleted minimum: 1

--- Leftist Heap (min) ---
1. Insert
2. Delete minimum
3. Find minimum
4. Display tree (right subtree on top)
5. Verify leftist + heap properties
6. Exit
Choice: Deleted minimum: 3

--- Leftist Heap (min) ---
1. Insert
2. Delete minimum
3. Find minimum
4. Display tree (right subtree on top)
5. Verify leftist + heap properties
6. Exit
Choice: Deleted minimum: 5

--- Leftist Heap (min) ---
1. Insert
2. Delete minimum
3. Find minimum
4. Display tree (right subtree on top)
5. Verify leftist + heap properties
6. Exit
Choice:       10 (s=1)
            20 (s=1)
                  25 (s=1)
8 (s=2)
      15 (s=1)

--- Leftist Heap (min) ---
1. Insert
2. Delete minimum
3. Find minimum
4. Display tree (right subtree on top)
5. Verify leftist + heap properties
6. Exit
Choice: VALID leftist heap.

--- Leftist Heap (min) ---
1. Insert
2. Delete minimum
3. Find minimum
4. Display tree (right subtree on top)
5. Verify leftist + heap properties
6. Exit
Choice: 
```
