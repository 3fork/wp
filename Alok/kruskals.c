#include<stdio.h>

void kruskals(int cost[10][10], int n)
{
    int par[10];
    int i, j, a, b, u, v, min;
    int totalcost = 0, ne = 0;

    // Initialize parent array
    for(i = 0; i < n; i++)
        par[i] = -1;

    // Repeat until n-1 edges are selected
    while(ne < n - 1)
    {
        min = 999;

        // Find minimum edge
        for(i = 0; i < n; i++)
        {
            for(j = 0; j < n; j++)
            {
                if(cost[i][j] < min)
                {
                    min = cost[i][j];

                    a = u = i;
                    b = v = j;
                }
            }
        }

        // Find parent of u
        while(par[u] != -1)
            u = par[u];

        // Find parent of v
        while(par[v] != -1)
            v = par[v];

        // If no cycle formed
        if(u != v)
        {
            printf("Edge from %d to %d = %d\n", a, b, min);

            par[v] = u;

            ne++;

            totalcost = totalcost + min;
        }

        // Remove selected edge
        
cost[a][b] = cost[b][a] = 999;
    }
    printf("The total cost is %d\n", totalcost);
}

int main()
{
    int i, j, n;
    int cost[10][10];

    printf("Enter the no of vertices\n");
    scanf("%d", &n);

    printf("Enter adjacency matrix\n");

    for(i = 0; i < n; i++)
    {
        for(j = 0; j < n; j++)
        {
            scanf("%d", &cost[i][j]);
        }
    }

    kruskals(cost, n);

    return 0;
}