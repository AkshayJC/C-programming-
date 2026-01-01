#include <stdio.h>

int stack[100], top = -1;
int visited[100];

void push(int value) {
    stack[++top] = value;
}

int pop() {
    if (top == -1)
        return -1;
    else
        return stack[top--];
}

void dfs_non_recursive(int adj[10][10], int start, int n) {
    int i;
    
    // Reset stack and visited array
    top = -1;
    for(i = 0; i < n; i++) {
        visited[i] = 0;
    }

    push(start);
    visited[start] = 1;

    printf("DFS Traversal (non-recursive): ");
    while (top != -1) {
        int current = pop();
        printf("%d ", current);

        // Push neighbors in reverse order for proper DFS order
        for (i = n - 1; i >= 0; i--) {
            if (adj[current][i] == 1 && !visited[i]) {
                push(i);
                visited[i] = 1;
            }
        }
    }
    printf("\n");
}

int main() {
    int n, adj[10][10], i, j, start;

    printf("Enter number of vertices: ");
    scanf("%d", &n);

    printf("Enter adjacency matrix:\n");
    for (i = 0; i < n; i++)
        for (j = 0; j < n; j++)
            scanf("%d", &adj[i][j]);

    printf("Enter starting vertex (0 to %d): ", n - 1);
    scanf("%d", &start);

    if (start < 0 || start >= n) {
        printf("Invalid starting vertex.\n");
        return 1;
    }

    dfs_non_recursive(adj, start, n);

    return 0;
}