
#include <stdio.h>

int graph[20][20], visited[20];
int queue[20];
int front = -1, rear = -1;

void bfs(int start, int n)
{
    int i, vertex;

    visited[start] = 1;
    queue[++rear] = start;

    while (front != rear)
    {
        vertex = queue[++front];
        printf("%d ", vertex);

        for (i = 0; i < n; i++)
        {
            if (graph[vertex][i] == 1 && visited[i] == 0)
            {
                visited[i] = 1;
                queue[++rear] = i;
            }
        }
    }
}

int main()
{
    int n, i, j, start;

    printf("Enter number of vertices: ");
    scanf("%d", &n);

    printf("Enter adjacency matrix:\n");

    for (i = 0; i < n; i++)
    {
        for (j = 0; j < n; j++)
        {
            scanf("%d", &graph[i][j]);
        }
    }

    printf("Enter starting vertex: ");
    scanf("%d", &start);

    for (i = 0; i < n; i++)
    {
        visited[i] = 0;
    }

    printf("BFS Traversal: ");
    bfs(start, n);

    return 0;
}
