# DSA ABA

This repository collects small C programs for practicing data structures and algorithms. Each example runs on its own, and its folder has a short explanation plus sample input and output.

## What’s here

- **Stacks and queues:** infix-to-postfix conversion and a circular queue
- **Trees:** level-order creation, traversal, and basic tree operations
- **Threaded trees:** right-threaded and double-threaded binary search trees
- **Binary search trees:** insertion, search, deletion, min/max, and lowest common ancestor
- **Graphs:** DFS/BFS on an adjacency matrix and Dijkstra’s shortest-path algorithm
- **Hashing:** linear probing and separate chaining
- **Leftist trees:** a min-heap and a small task scheduler with mergeable queues

The programs are numbered in their folder names. Check a program’s README for its input format and any size limits. The binary-tree utilities use `-1` to mark a missing child.

## Build a program

You’ll need GCC with C11 support. From the repository root, compile and run one example like this:

```bash
gcc -std=c11 -Wall -Wextra -pedantic \
  05_graphs/10_dijkstra_cities/main.c -o dijkstra
./dijkstra < 05_graphs/10_dijkstra_cities/input.txt
```

Each `main.c` can be built separately in the same way.

## Check the sample runs

```bash
./run_all.sh
```

The script builds every program, runs it with the checked-in input, and compares the result with the expected output. It needs Bash, `sed`, and `diff` in addition to GCC. On Windows, run it from Git Bash or WSL. The employee hash-table example prints memory addresses, so the script ignores that changing column when comparing its output.
