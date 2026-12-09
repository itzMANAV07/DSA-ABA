/*
 * Program 09 : Graph of Cities - Adjacency Matrix, DFS and BFS reachability
 * Topic      : Graphs and Graph Traversals
 * Source     : Problem statement 5 (Part A)
 * Graph      : directed (digraph); adj[i][j] = 1 means a road/route from i to j
 * Time       : O(V^2) for DFS and BFS with a matrix      Space : O(V^2)
 */
#include <stdio.h>
#include <string.h>

#define MAXV 20

static int n = 0;
static int adj[MAXV][MAXV];
static char city[MAXV][30];
static int visited[MAXV];

static void createGraph(void) {
    printf("Number of cities (max %d): ", MAXV);
    if (scanf("%d", &n) != 1 || n < 1 || n > MAXV) { n = 0; printf("Invalid N\n"); return; }
    printf("Enter %d city names (single words): ", n);
    for (int i = 0; i < n; i++) scanf("%29s", city[i]);
    printf("Enter the %dx%d adjacency matrix (row i = routes FROM city i):\n", n, n);
    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++) scanf("%d", &adj[i][j]);
    printf("Graph created.\n");
}

static void displayMatrix(void) {
    printf("%-14s", "");
    for (int j = 0; j < n; j++) printf("%-4d", j);
    printf("\n");
    for (int i = 0; i < n; i++) {
        printf("%2d %-10s ", i, city[i]);
        for (int j = 0; j < n; j++) printf("%-4d", adj[i][j]);
        printf("\n");
    }
}

static int dfsCount;
static void dfs(int u) {
    visited[u] = 1;
    printf("%s ", city[u]); dfsCount++;
    for (int v = 0; v < n; v++)
        if (adj[u][v] && !visited[v]) dfs(v);
}

static void bfs(int s) {
    int queue[MAXV], f = 0, r = 0, count = 0;
    visited[s] = 1; queue[r++] = s;
    while (f < r) {
        int u = queue[f++];
        printf("%s ", city[u]); count++;
        for (int v = 0; v < n; v++)
            if (adj[u][v] && !visited[v]) { visited[v] = 1; queue[r++] = v; }
    }
    printf("\n%d city(ies) reachable (including the start).\n", count);
}

static int readStart(void) {
    int s;
    printf("Cities: ");
    for (int i = 0; i < n; i++) printf("%d=%s ", i, city[i]);
    printf("\nStarting city number: ");
    if (scanf("%d", &s) != 1 || s < 0 || s >= n) { printf("Invalid city\n"); return -1; }
    return s;
}

int main(void) {
    int ch, s;
    for (;;) {
        printf("\n--- Graph of Cities ---\n1. Create graph (adjacency matrix)\n2. Display matrix\n"
               "3. Reachable nodes using DFS\n4. Reachable nodes using BFS\n5. Exit\nChoice: ");
        if (scanf("%d", &ch) != 1 || ch == 5) break;
        if (ch == 1) { createGraph(); continue; }
        if (ch < 2 || ch > 4) { printf("Invalid choice\n"); continue; }
        if (n == 0) { printf("Create the graph first.\n"); continue; }
        if (ch == 2) { displayMatrix(); continue; }
        if ((s = readStart()) < 0) continue;
        memset(visited, 0, sizeof visited);
        if (ch == 3) {
            dfsCount = 0;
            printf("DFS from %s: ", city[s]); dfs(s);
            printf("\n%d city(ies) reachable (including the start).\n", dfsCount);
        } else {
            printf("BFS from %s: ", city[s]); bfs(s);
        }
    }
    return 0;
}
