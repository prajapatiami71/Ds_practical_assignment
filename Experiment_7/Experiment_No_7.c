#include<iostream.h>
#include<conio.h>

int a[10][10], visited[10], n;

void DFS(int v)
{
    int i;
    visited[v] = 1;
    cout<<v<<" ";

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
        cout<<v<<" ";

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

void main()
{
    int i, j, start;

    clrscr();

    cout<<"Enter number of vertices: ";
    cin>>n;

    cout<<"Enter adjacency matrix:\n";

    for(i=0; i<n; i++)
    {
        for(j=0; j<n; j++)
        {
            cin>>a[i][j];
        }
    }

    cout<<"Enter starting vertex: ";
    cin>>start;

    for(i=0; i<n; i++)
        visited[i] = 0;

    cout<<"\nDFS Traversal: ";
    DFS(start);

    cout<<"\nBFS Traversal: ";
    BFS(start);

    getch();
}