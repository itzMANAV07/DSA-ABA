# Program 04: Binary Tree Utilities (height, size, leaves, level order, mirror)

**Topic:** Trees and Tree Traversals  
**Source:** Own program (given statement 4 only covers level-order creation)

## Problem statement
Build a binary tree of any shape from a level-order array in which `-1` means 'no child'. Provide: height, node count, leaf count, level-by-level traversal, mirror image and inorder traversal.

## Algorithm
1. Build: queue-based; for each dequeued node read two array entries -> left and right child (`-1` = NULL).
2. height(r) = 1 + max(height(left), height(right)), height(NULL) = 0.
3. count / leaves: recursive; a leaf has no children.
4. Level order: BFS with a queue, printing one level per line using the queue size at the start of each level.
5. Mirror: swap left and right children of every node recursively.

## Complexity
| | |
|---|---|
| Time | O(n) for every operation |
| Space | O(n) |

## Test cases
| Input / scenario | Expected result |
|---|---|
| 1 2 3 4 -1 5 6 -1 7 | Height 4, Nodes 7, Leaves 3, Inorder 4 7 2 1 5 3 6 |
| Mirror of the above | Inorder becomes 6 3 5 1 2 7 4; level 2 becomes 3 2 |
| Single node [9] | Height 1, Nodes 1, Leaves 1 |
| Skewed [1 -1 2 -1 3] | Height 3, Leaves 1 |
| Operation before building | 'Tree is empty' |

## Build and run
```bash
gcc -Wall -Wextra -std=c11 -o prog main.c
./prog < input.txt      # or run ./prog and type the input yourself
```

## Sample input (`input.txt`)
```
2
1
9
1 2 3 4 -1 5 6 -1 7
2
3
4
6
5
4
6
7
```

## Sample output (`output.txt`)
```

--- Binary Tree Utilities ---
1. Build tree (level order, -1 = null)
2. Height
3. Count nodes and leaves
4. Level-order traversal
5. Mirror the tree
6. Inorder traversal
7. Exit
Choice: Tree is empty.

--- Binary Tree Utilities ---
1. Build tree (level order, -1 = null)
2. Height
3. Count nodes and leaves
4. Level-order traversal
5. Mirror the tree
6. Inorder traversal
7. Exit
Choice: Number of entries (max 100): Enter 9 values: Tree built.

--- Binary Tree Utilities ---
1. Build tree (level order, -1 = null)
2. Height
3. Count nodes and leaves
4. Level-order traversal
5. Mirror the tree
6. Inorder traversal
7. Exit
Choice: Height = 4

--- Binary Tree Utilities ---
1. Build tree (level order, -1 = null)
2. Height
3. Count nodes and leaves
4. Level-order traversal
5. Mirror the tree
6. Inorder traversal
7. Exit
Choice: Nodes = 7, Leaves = 3

--- Binary Tree Utilities ---
1. Build tree (level order, -1 = null)
2. Height
3. Count nodes and leaves
4. Level-order traversal
5. Mirror the tree
6. Inorder traversal
7. Exit
Choice: Level 1: 1 
Level 2: 2 3 
Level 3: 4 5 6 
Level 4: 7 

--- Binary Tree Utilities ---
1. Build tree (level order, -1 = null)
2. Height
3. Count nodes and leaves
4. Level-order traversal
5. Mirror the tree
6. Inorder traversal
7. Exit
Choice: Inorder: 4 7 2 1 5 3 6 

--- Binary Tree Utilities ---
1. Build tree (level order, -1 = null)
2. Height
3. Count nodes and leaves
4. Level-order traversal
5. Mirror the tree
6. Inorder traversal
7. Exit
Choice: Tree mirrored.

--- Binary Tree Utilities ---
1. Build tree (level order, -1 = null)
2. Height
3. Count nodes and leaves
4. Level-order traversal
5. Mirror the tree
6. Inorder traversal
7. Exit
Choice: Level 1: 1 
Level 2: 3 2 
Level 3: 6 5 4 
Level 4: 7 

--- Binary Tree Utilities ---
1. Build tree (level order, -1 = null)
2. Height
3. Count nodes and leaves
4. Level-order traversal
5. Mirror the tree
6. Inorder traversal
7. Exit
Choice: Inorder: 6 3 5 1 2 7 4 

--- Binary Tree Utilities ---
1. Build tree (level order, -1 = null)
2. Height
3. Count nodes and leaves
4. Level-order traversal
5. Mirror the tree
6. Inorder traversal
7. Exit
Choice: 
```
