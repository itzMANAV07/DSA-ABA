# Program 10: Shortest Paths between Cities (Dijkstra)

**Topic:** Graphs and Graph Traversals  
**Source:** Own program (given statement 5 covers only DFS/BFS)

## Problem statement
Given N cities and E weighted undirected roads, find the shortest distance and route from a source city to every other city.

## Algorithm
1. dist[source] = 0, all others infinity; parent[] = -1.
2. Repeat N times: pick the unfinished city u with the smallest finite distance and mark it finished.
3. Relax every road (u, v, w): if dist[u] + w < dist[v] update dist[v] and parent[v] = u.
4. Print each distance and rebuild the route recursively from parent[].
5. Cities that never get a finite distance are reported unreachable.

## Complexity
| | |
|---|---|
| Time | O(V^2) |
| Space | O(V^2) |

## Test cases
| Input / scenario | Expected result |
|---|---|
| Sample graph, source Bengaluru | Mumbai 990 via Pune (840+150), Pune 840 direct |
| Isolated city Goa | 'unreachable' |
| Source = a city with one road | Distances computed over the single road, rest unreachable |
| Invalid source index | 'Invalid source' |
| Road with weight <= 0 or bad index | 'Invalid road ... skipped' |

## Build and run
```bash
gcc -Wall -Wextra -std=c11 -o prog main.c
./prog < input.txt      # or run ./prog and type the input yourself
```

## Sample input (`input.txt`)
```
7
Bengaluru Mysuru Chennai Hyderabad Pune Mumbai Goa
8
0 1 150
0 2 350
0 3 570
1 2 480
2 3 630
3 4 560
4 5 150
0 4 840
0
```

## Sample output (`output.txt`)
```
Number of cities: Enter 7 city names: Number of roads: Enter 8 roads as: city1 city2 distance
Source city index: 
Shortest distances from Bengaluru:
City         Distance   Path
Bengaluru    0          Bengaluru
Mysuru       150        Bengaluru -> Mysuru
Chennai      350        Bengaluru -> Chennai
Hyderabad    570        Bengaluru -> Hyderabad
Pune         840        Bengaluru -> Pune
Mumbai       990        Bengaluru -> Pune -> Mumbai
Goa          -          unreachable
```
