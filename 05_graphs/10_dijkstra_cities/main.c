/*
 * Program 10 : Shortest Paths between Cities - Dijkstra's Algorithm
 * Topic      : Graphs and Graph Traversals
 * Source     : Own program (problem statement 5 covers only DFS/BFS)
 * Graph      : undirected, weighted (distance in km), adjacency matrix
 * Input      : N, N city names, E, E lines "u v w", source city index
 * Time       : O(V^2)      Space : O(V^2)
 */
#include <stdio.h>
#include <limits.h>

#define MAXV 20
#define INF  LLONG_MAX

static int n;
static long long w[MAXV][MAXV];
static char city[MAXV][30];

static void printPath(const int *parent, int v) {
    if (parent[v] == -1) { printf("%s", city[v]); return; }
    printPath(parent, parent[v]);
    printf(" -> %s", city[v]);
}

int main(void) {
    int e, src, parent[MAXV], done[MAXV];
    long long dist[MAXV];
    printf("Number of cities: ");
    if (scanf("%d", &n) != 1 || n < 1 || n > MAXV) { printf("Invalid N\n"); return 1; }
    printf("Enter %d city names: ", n);
    for (int i = 0; i < n; i++) scanf("%29s", city[i]);
    printf("Number of roads: ");
    if (scanf("%d", &e) != 1 || e < 0) return 1;
    for (int i = 0; i < n; i++) for (int j = 0; j < n; j++) w[i][j] = 0;
    printf("Enter %d roads as: city1 city2 distance\n", e);
    for (int i = 0; i < e; i++) {
        int u, v, d;
        if (scanf("%d %d %d", &u, &v, &d) != 3 || u < 0 || v < 0 || u >= n || v >= n || d <= 0) {
            printf("Invalid road %d, skipped\n", i + 1); continue;
        }
        w[u][v] = w[v][u] = d;
    }
    printf("Source city index: ");
    if (scanf("%d", &src) != 1 || src < 0 || src >= n) { printf("Invalid source\n"); return 1; }

    for (int i = 0; i < n; i++) { dist[i] = INF; parent[i] = -1; done[i] = 0; }
    dist[src] = 0;
    for (int iter = 0; iter < n; iter++) {
        int u = -1;
        for (int i = 0; i < n; i++)
            if (!done[i] && dist[i] != INF && (u == -1 || dist[i] < dist[u])) u = i;
        if (u == -1) break;
        done[u] = 1;
        for (int v = 0; v < n; v++)
            if (w[u][v] && !done[v] && dist[u] + w[u][v] < dist[v]) {
                dist[v] = dist[u] + w[u][v];
                parent[v] = u;
            }
    }

    printf("\nShortest distances from %s:\n", city[src]);
    printf("%-12s %-10s %s\n", "City", "Distance", "Path");
    for (int i = 0; i < n; i++) {
        if (dist[i] == INF) { printf("%-12s %-10s %s\n", city[i], "-", "unreachable"); continue; }
        printf("%-12s %-10lld ", city[i], dist[i]);
        printPath(parent, i);
        printf("\n");
    }
    return 0;
}
