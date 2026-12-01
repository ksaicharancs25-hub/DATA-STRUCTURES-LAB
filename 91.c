#include <stdio.h>

int a[20][20], visited[20];
int queue[20], n;
int front = 0, rear = -1;

void bfs(int s)
{
    int v, i;

    visited[s] = 1;
    queue[++rear] = s;

    while (front <= rear)
    {
        v = queue[front++];
        printf("%d ", v);

        for (i = 0; i < n; i++)
        {
            if (a[v][i] == 1 && visited[i] == 0)
            {
                queue[++rear] = i;
                visited[i] = 1;
}}}}
int main()
{
    int i, j, s;

    printf("Enter number of vertices: ");
    scanf("%d", &n);

    printf("Enter adjacency matrix:\n");

    for (i = 0; i < n; i++)
    {
        for (j = 0; j < n; j++)
        {
            scanf("%d", &a[i][j]);
        }
    }

    printf("Enter starting vertex: ");
    scanf("%d", &s);

    printf("BFS traversal: ");
    bfs(s);
    printf("\nK SAI CHARAN 1WA25CS106");

    return 0;
}
