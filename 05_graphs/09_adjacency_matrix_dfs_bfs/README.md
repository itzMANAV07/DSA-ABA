# Program 09: Graph of Cities: Adjacency Matrix, DFS and BFS Reachability

**Topic:** Graphs and Graph Traversals  
**Source:** Given problem statement 5 (Part A)

## Problem statement
(a) Create an adjacency matrix representing a graph of N cities. (b) Print all nodes reachable from a given starting node in a digraph using DFS/BFS.

## Algorithm
1. Read N, city names and the N x N matrix; `adj[i][j] = 1` means a directed edge i -> j.
2. DFS: mark the node visited, print it, recurse on every unvisited neighbour (scan row of the matrix).
3. BFS: queue; mark when enqueued, print when dequeued; push all unvisited neighbours.
4. The set of printed nodes is exactly the set reachable from the start node.

## Complexity
| | |
|---|---|
| Time | O(V^2) for both (matrix scan) |
| Space | O(V^2) matrix + O(V) visited/queue |

## Test cases
| Input / scenario | Expected result |
|---|---|
| Matrix in the sample, DFS from Bengaluru | Bengaluru Mysuru Hyderabad Chennai (4 reachable; Mumbai is not) |
| BFS from Bengaluru | Bengaluru Mysuru Chennai Hyderabad |
| DFS from Mumbai (Mumbai -> Bengaluru) | All 5 cities |
| Start city 4 in a graph with no outgoing edges from it | Only the start city |
| Start index 9 / traversal before create | 'Invalid city' / 'Create the graph first' |

## Build and run
```bash
gcc -Wall -Wextra -std=c11 -o prog main.c
./prog < input.txt      # or run ./prog and type the input yourself
```

## Sample input (`input.txt`)
```
3
1
5
Bengaluru Mysuru Chennai Hyderabad Mumbai
0 1 1 0 0
0 0 0 1 0
0 0 0 1 0
0 0 0 0 0
1 0 0 0 0
2
3
0
4
0
3
4
4
5
```

## Sample output (`output.txt`)
```

--- Graph of Cities ---
1. Create graph (adjacency matrix)
2. Display matrix
3. Reachable nodes using DFS
4. Reachable nodes using BFS
5. Exit
Choice: Create the graph first.

--- Graph of Cities ---
1. Create graph (adjacency matrix)
2. Display matrix
3. Reachable nodes using DFS
4. Reachable nodes using BFS
5. Exit
Choice: Number of cities (max 20): Enter 5 city names (single words): Enter the 5x5 adjacency matrix (row i = routes FROM city i):
Graph created.

--- Graph of Cities ---
1. Create graph (adjacency matrix)
2. Display matrix
3. Reachable nodes using DFS
4. Reachable nodes using BFS
5. Exit
Choice:               0   1   2   3   4   
 0 Bengaluru  0   1   1   0   0   
 1 Mysuru     0   0   0   1   0   
 2 Chennai    0   0   0   1   0   
 3 Hyderabad  0   0   0   0   0   
 4 Mumbai     1   0   0   0   0   

--- Graph of Cities ---
1. Create graph (adjacency matrix)
2. Display matrix
3. Reachable nodes using DFS
4. Reachable nodes using BFS
5. Exit
Choice: Cities: 0=Bengaluru 1=Mysuru 2=Chennai 3=Hyderabad 4=Mumbai 
Starting city number: DFS from Bengaluru: Bengaluru Mysuru Hyderabad Chennai 
4 city(ies) reachable (including the start).

--- Graph of Cities ---
1. Create graph (adjacency matrix)
2. Display matrix
3. Reachable nodes using DFS
4. Reachable nodes using BFS
5. Exit
Choice: Cities: 0=Bengaluru 1=Mysuru 2=Chennai 3=Hyderabad 4=Mumbai 
Starting city number: BFS from Bengaluru: Bengaluru Mysuru Chennai Hyderabad 
4 city(ies) reachable (including the start).

--- Graph of Cities ---
1. Create graph (adjacency matrix)
2. Display matrix
3. Reachable nodes using DFS
4. Reachable nodes using BFS
5. Exit
Choice: Cities: 0=Bengaluru 1=Mysuru 2=Chennai 3=Hyderabad 4=Mumbai 
Starting city number: DFS from Mumbai: Mumbai Bengaluru Mysuru Hyderabad Chennai 
5 city(ies) reachable (including the start).

--- Graph of Cities ---
1. Create graph (adjacency matrix)
2. Display matrix
3. Reachable nodes using DFS
4. Reachable nodes using BFS
5. Exit
Choice: Cities: 0=Bengaluru 1=Mysuru 2=Chennai 3=Hyderabad 4=Mumbai 
Starting city number: Invalid city

--- Graph of Cities ---
1. Create graph (adjacency matrix)
2. Display matrix
3. Reachable nodes using DFS
4. Reachable nodes using BFS
5. Exit
Choice: 
```
