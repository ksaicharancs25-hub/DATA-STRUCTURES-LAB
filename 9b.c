#include <stdio.h>

int a[20][20], visited[20], n;

void dfs(int v)
{
    int i;

    visited[v] = 1;
    printf("%d ", v);

    for (i = 0; i < n; i++)
    {
        if (a[v][i] == 1 && visited[i] == 0)
        {
            dfs(i);
        }
    }
}

int main()
{
    int i, j, flag = 1;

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

    printf("DFS traversal: ");
    dfs(0);

    for (i = 0; i < n; i++)
    {
        if (visited[i] == 0)
        {
            flag = 0;
            break;
        }
    }

    if (flag == 1)
        printf("\nGraph is connected");
    else
        printf("\nGraph is not connected");

    return 0;
}
