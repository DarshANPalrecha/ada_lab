#include <stdio.h>

#define MAX 100
#define INF 99999

int parent[MAX];

int find(int i)
{
    while(parent[i] != -1)
        i = parent[i];

    return i;
}

int uni(int i, int j)
{
    if(i != j)
    {
        parent[j] = i;
        return 1;
    }

    return 0;
}

int main()
{
    int n;

    printf("Enter number of vertices: ");
    scanf("%d", &n);

    int cost[MAX][MAX];

    printf("Enter cost matrix:\n");

    for(int i = 0; i < n; i++)
    {
        for(int j = 0; j < n; j++)
        {
            scanf("%d", &cost[i][j]);

            if(cost[i][j] == 0)
                cost[i][j] = INF;
        }
    }

    for(int i = 0; i < n; i++)
        parent[i] = -1;

    int edges = 0;
    int mincost = 0;

    printf("\nEdges in MST:\n");

    while(edges < n - 1)
    {
        int min = INF;
        int a = -1;
        int b = -1;

        // Find minimum edge
        for(int i = 0; i < n; i++)
        {
            for(int j = 0; j < n; j++)
            {
                if(cost[i][j] < min)
                {
                    min = cost[i][j];
                    a = i;
                    b = j;
                }
            }
        }

        int u = find(a);
        int v = find(b);

        // If no cycle
        if(uni(u, v))
        {
            printf("%d -> %d = %d\n", a, b, min);

            mincost += min;
            edges++;
        }

        // Remove edge from consideration
        cost[a][b] = cost[b][a] = INF;
    }

    printf("\nMinimum Cost = %d\n", mincost);

    return 0;
}