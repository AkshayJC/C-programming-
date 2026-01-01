#include <stdio.h>

int main() {
    int a, b, u, v, n, i, j, ne = 1;
    int visited[10] = {0};
    int min, mincost = 0;
    int cost[10][10];

    printf("\nEnter the number of nodes (max 9): ");
    scanf("%d", &n);

    printf("\nEnter the adjacency matrix (enter 0 if no edge):\n");
    for (i = 1; i <= n; i++) {
        for (j = 1; j <= n; j++) {
            scanf("%d", &cost[i][j]);
            if (cost[i][j] == 0)
                cost[i][j] = 999;  // Use 999 as infinity
        }
    }

    visited[1] = 1;  // Start from vertex 1
    printf("\n");

    while (ne < n) {
        min = 999;
        for (i = 1; i <= n; i++) {
          for (j = 1; j <= n; j++) {
            if (cost[i][j] < min) {
              if (visited[i] != 0) {
                    min = cost[i][j];
                     a = u = i;
                      b = v = j;
                }
             }
          }
        }
        if (visited[u] == 0 || visited[v] == 0) {
            printf("Edge %d: (%d %d) cost: %d\n", ne++, a, b, min);
            mincost += min;
            visited[b] = 1;
        }
        cost[a][b] = cost[b][a] = 999;  // Mark this edge as visited
    }

    printf("\nMinimum cost = %d\n", mincost);
    return 0;
}