// BFS
#include <stdio.h>

#define MAX 100

int adj[MAX][MAX];
int visited[MAX];
int queue[MAX];

int front = -1, rear = -1;

void enqueue(int vertex)
{
    if (rear == MAX - 1)
        return;

    if (front == -1)
        front = 0;

    queue[++rear] = vertex;
}

int dequeue()
{
    return queue[front++];
}

void BFS(int start, int n)
{
    int i, vertex;

    visited[start] = 1;
    enqueue(start);

    printf("BFS Traversal: ");

    while (front <= rear)
    {
        vertex = dequeue();
        printf("%d ", vertex);

        for (i = 0; i < n; i++)
        {
            if (adj[vertex][i] == 1 &&
                visited[i] == 0)
            {
                visited[i] = 1;
                enqueue(i);
            }
        }
    }
}

int main()
{
    int n, e, i, u, v, start;

    printf("Enter number of vertices: ");
    scanf("%d", &n);

    printf("Enter number of edges: ");
    scanf("%d", &e);

    printf("Enter edges (u v):\n");

    for (i = 0; i < e; i++)
    {
        scanf("%d %d", &u, &v);
        adj[u][v] = 1;
        adj[v][u] = 1;
    }

    printf("Enter starting vertex: ");
    scanf("%d", &start);

    BFS(start, n);

    return 0;
}


