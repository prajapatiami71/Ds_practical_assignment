#include <stdio.h>

int a[10][10], visited[10], n;

void DFS(int v)
{
    int i;
    visited[v] = 1;
    printf("%d ", v);

    for(i=0; i<n; i++)
    {
        if(a[v][i] == 1 && visited[i] == 0)
        {
            DFS(i);
        }
    }
}

void BFS(int v)
{
    int queue[10], front=0, rear=0;
    int i;

    for(i=0; i<n; i++)
        visited[i] = 0;

    queue[rear++] = v;
    visited[v] = 1;

    while(front < rear)
    {
        v = queue[front++];
        printf("%d ", v);

        for(i=0; i<n; i++)
        {
            if(a[v][i] == 1 && visited[i] == 0)
            {
                queue[rear++] = i;
                visited[i] = 1;
            }
        }
    }
}

int main(void)
{
    int i, j, start;


    printf("Enter number of vertices: ");
    if (scanf("%d", &n) != 1 || n < 1 || n > 10)
    {
        printf("Number of vertices must be between 1 and 10.\n");
        return 1;
    }

    printf("Enter adjacency matrix:\n");

    for(i=0; i<n; i++)
    {
        for(j=0; j<n; j++)
        {
            if (scanf("%1d", &a[i][j]) != 1 || (a[i][j] != 0 && a[i][j] != 1))
            {
                printf("Invalid adjacency matrix. Enter only 0s and 1s.\n");
                return 1;
            }
        }
    }

    printf("Enter starting vertex (0 to %d): ", n - 1);
    if (scanf("%d", &start) != 1 || start < 0 || start >= n)
    {
        printf("Starting vertex must be between 0 and %d.\n", n - 1);
        return 1;
    }

    for(i=0; i<n; i++)
        visited[i] = 0;

    printf("\nDFS Traversal: ");
    DFS(start);

    printf("\nBFS Traversal: ");
    BFS(start);

    printf("\n");
    return 0;
}