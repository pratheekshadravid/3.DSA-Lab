#include <stdio.h>

#define MAX 10

int visited[MAX];
int count = 0;

void dfs(int adj[MAX][MAX], int n, int v) {
    visited[v] = 1;
    count++;

    for (int i = 0; i < n; i++) {
        if (adj[v][i] == 1 && !visited[i]) {
            dfs(adj, n, i);
        }
    }
}

int main() {
    int n, i, j;
    int adj[MAX][MAX];

    printf("Enter the number of vertices (max %d): ", MAX);
    scanf("%d", &n);

    printf("Enter the adjacency matrix:\n");
    for (i = 0; i < n; i++) {
        visited[i] = 0;
        for (j = 0; j < n; j++) {
            scanf("%d", &adj[i][j]);
        }
    }

    // Start DFS from vertex 0
    dfs(adj, n, 0);

    if (count == n) {
        printf("The graph is connected.\n");
    } else {
        printf("The graph is not connected.\n");
    }

    return 0;
}
