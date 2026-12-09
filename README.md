# DSA ABA: Data Structures and Algorithms in C

A collection of 14 standalone C programs covering seven data structure and algorithm topics. Each program has its own source file, explanation, sample input, and expected output, so you can study and run the examples independently.

## Program catalogue

| # | Topic | Program | Complexity |
|---|---|---|---|
| 01 | Stacks and queues | [Infix to postfix converter](01_stack_queue/01_infix_to_postfix/) | O(n) time, O(n) space |
| 02 | Stacks and queues | [Circular queue](01_stack_queue/02_circular_queue/) | O(1) insert/delete; O(n) display |
| 03 | Trees | [Level-order binary tree creation and traversals](02_trees/03_binary_tree_level_order/) | O(n) creation and traversal |
| 04 | Trees | [Binary tree utilities](02_trees/04_binary_tree_utilities/) | O(n) per operation |
| 05 | Threaded trees | [Right-threaded binary search tree](03_threaded_trees/05_right_threaded_bst/) | O(h) insert; O(n) traversal |
| 06 | Threaded trees | [Double-threaded binary search tree](03_threaded_trees/06_double_threaded_bst/) | O(h) insert; O(n) traversal |
| 07 | Binary search trees | [Create, traverse, and search](04_bst/07_bst_operations/) | O(h) insert/search; O(n) traversal |
| 08 | Binary search trees | [Delete, min/max, height, and lowest common ancestor](04_bst/08_bst_deletion_lca/) | O(h) search-tree operations; O(n) height/traversal |
| 09 | Graphs | [Adjacency matrix, DFS, and BFS](05_graphs/09_adjacency_matrix_dfs_bfs/) | O(V²) traversal with a matrix |
| 10 | Graphs | [Dijkstra shortest paths between cities](05_graphs/10_dijkstra_cities/) | O(V²) time, O(V²) space |
| 11 | Hashing | [Employee records with linear probing](06_hashing/11_employee_linear_probing/) | O(1) average, O(m) worst-case insert/search |
| 12 | Hashing | [Student records with separate chaining](06_hashing/12_student_chaining/) | O(1 + α) average, O(n) worst-case search/delete |
| 13 | Leftist trees | [Min leftist heap](07_leftist_trees/13_leftist_heap/) | O(log n) merge/insert/delete-min; O(1) find-min |
| 14 | Leftist trees | [Priority task scheduler with mergeable queues](07_leftist_trees/14_task_scheduler_leftist/) | O(log n) add/execute/merge |

Here, `n` is the number of items, `m` is the hash-table capacity, `V` is the number of graph vertices, `α` is the hash-table load factor, and `h` is tree height. An ordinary binary search tree can become unbalanced, so its height can be as large as `n`.

## Repository layout

```text
.
├── README.md
├── run_all.sh
├── 01_stack_queue/
├── 02_trees/
├── 03_threaded_trees/
├── 04_bst/
├── 05_graphs/
├── 06_hashing/
└── 07_leftist_trees/
```

Each numbered program directory contains `main.c`, a program-specific `README.md`, `input.txt`, and `output.txt`. The input and output files form the sample regression case for that program. The binary-tree utilities use `-1` to represent a missing child; other input details and constraints are documented alongside each program.

## Requirements

- GCC with C11 support
- Bash, `sed`, and `diff` to run the full sample-check script

## Build and run one program

For example, compile the Dijkstra program and feed it its sample input:

```bash
gcc -std=c11 -Wall -Wextra -pedantic \
  05_graphs/10_dijkstra_cities/main.c -o dijkstra
./dijkstra < 05_graphs/10_dijkstra_cities/input.txt
```

Each program is independent and can be compiled the same way by replacing the source path.

## Run the sample checks

```bash
./run_all.sh
```

The script compiles all 14 programs with `-Wall -Wextra -std=c11`, runs each against its checked-in `input.txt`, and compares the result with `output.txt`. The employee hash-table example displays memory addresses, which vary by platform; the check normalizes that address column before comparing output.
