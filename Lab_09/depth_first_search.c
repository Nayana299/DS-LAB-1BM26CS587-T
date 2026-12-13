#include <stdio.h>

#define MAX 100

void dfs(int graph[MAX][MAX], int visited[MAX], int vertex, int n)
{
    visited[vertex] = 1;
    printf("%d ", vertex);
    for (int i = 0; i < n; i++) {
        if (graph[vertex][i] == 1 && !visited[i]) {
            dfs(graph, visited, i, n);
        }
    }
}

int main(void)
{
    int graph[MAX][MAX] = {{0}};
    int visited[MAX] = {0};
    int n, edges;

    printf("Enter number of vertices: ");
    if (scanf("%d", &n) != 1 || n <= 0 || n > MAX) {
        printf("Invalid number of vertices\n");
        return 0;
    }

    printf("Enter number of edges: ");
    if (scanf("%d", &edges) != 1 || edges < 0) {
        printf("Invalid number of edges\n");
        return 0;
    }

    printf("Enter undirected edges as vertex pairs:\n");
    for (int i = 0; i < edges; i++) {
        int u, v;
        printf("Edge %d: ", i + 1);
        if (scanf("%d %d", &u, &v) != 2 ||
            u < 0 || u >= n || v < 0 || v >= n) {
            printf("Invalid vertex number\n");
            return 0;
        }
        graph[u][v] = 1;
        graph[v][u] = 1;
    }

    printf("DFS traversal: ");
    dfs(graph, visited, 0, n);
    printf("\n");

    for (int i = 0; i < n; i++) {
        if (!visited[i]) {
            printf("Graph is Not Connected\n");
            return 0;
        }
    }
    printf("Graph is Connected\n");
    return 0;
}
