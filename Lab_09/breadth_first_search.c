#include <stdio.h>

#define MAX 100

int main(void)
{
    int graph[MAX][MAX] = {{0}};
    int visited[MAX] = {0};
    int queue[MAX];
    int n, edges, start, front = 0, rear = -1;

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

    printf("Enter starting vertex: ");
    if (scanf("%d", &start) != 1 || start < 0 || start >= n) {
        printf("Invalid starting vertex\n");
        return 0;
    }

    queue[++rear] = start;
    visited[start] = 1;
    printf("BFS traversal: ");

    while (front <= rear) {
        int vertex = queue[front++];
        printf("%d ", vertex);
        for (int i = 0; i < n; i++) {
            if (graph[vertex][i] == 1 && !visited[i]) {
                visited[i] = 1;
                if (rear >= MAX - 1) {
                    printf("\nQueue overflow\n");
                    return 0;
                }
                queue[++rear] = i;
            }
        }
    }
    printf("\n");
    printf("BFS from vertex %d visits only vertices reachable from it.\n", start);
    return 0;
}
