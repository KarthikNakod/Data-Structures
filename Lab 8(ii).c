#include <stdio.h>

int graph[20][20], visited[20];
int n;

void DFS(int vertex) {
    int i;

    visited[vertex] = 1;

    for (i = 0; i < n; i++) {
        if (graph[vertex][i] == 1 && visited[i] == 0) {
            DFS(i);
        }
    }
}

int main() {
    int i, j;

    printf("Enter number of vertices: ");
    scanf("%d", &n);

    printf("Enter adjacency matrix:\n");

    for (i = 0; i < n; i++) {
        for (j = 0; j < n; j++) {
            scanf("%d", &graph[i][j]);
        }
    }

    for (i = 0; i < n; i++) {
        visited[i] = 0;
    }

    DFS(0);

    for (i = 0; i < n; i++) {
        if (visited[i] == 0) {
            printf("Graph is not connected.\n");
            return 0;
        }
    }

    printf("Graph is connected.\n");

    return 0;
}
