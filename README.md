# DSA-ABA

A set of small C programs for practicing data structures and algorithms. They’re grouped by topic, and each program has its own notes and sample input and output.

## Programs

- **Stacks and queues:** infix-to-postfix conversion and a circular queue
- **Trees:** level-order creation, traversals, and tree utilities
- **Threaded trees:** right-threaded and double-threaded binary search trees
- **Binary search trees:** search, traversal, deletion, and lowest common ancestor
- **Graphs:** DFS/BFS and Dijkstra’s shortest-path algorithm
- **Hashing:** linear probing and separate chaining
- **Leftist trees:** a min-heap and a task scheduler

The folders are numbered by program. Some have input-size limits; check the notes in that folder before trying larger examples. The binary-tree utilities use `-1` for a missing child.

## Running a program

Choose a folder and build its `main.c` with GCC. Each program reads input from the terminal. The `input.txt` file gives you an example to try, and `output.txt` shows the expected result.

## Checking the examples

Run `./run_all.sh` from the repository’s top folder to build and check all the sample runs. You’ll need GCC and Bash.
