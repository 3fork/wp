#include<stdio.h>

// Function to find Minimum Spanning Tree using Prim's Algorithm
void prim(int cost[10][10], int source, int n)
{
    int tvertex[10] = {0};   // Stores selected vertices
    int i, j, a, b, min;
    int mincost = 0, count = 0;

    // Mark source vertex as selected
    tvertex[source] = 1;

    // Select n-1 edges
    while(count < n - 1)
    {
        min = 999;

        // Find minimum cost edge
        for(i = 0; i < n; i++)
        {
            if(tvertex[i] == 1)
            {
                for(j = 0; j < n; j++)
                {
                    if(tvertex[j] == 0 && cost[i][j] < min)
                    {
                        min = cost[i][j];
                        a = i;
                        b = j;
                    }
                }
            }
        }

        // Display selected edge
        printf("Edge from vertex %d to vertex %d = %d\n",
               a, b, min);

        // Include new vertex in MST
        tvertex[b] = 1;

        // Add edge cost
        mincost += min;

        count++;
    }

    // Display total MST cost
    printf("Minimum Spanning Tree Cost = %d\n", mincost);
}

int main()
{
    int cost[10][10];
    int n, i, j, source;

    // Read number of vertices
    printf("Enter number of vertices\n");
    scanf("%d", &n);

    // Read cost matrix
    printf("Enter cost matrix\n");
    for(i = 0; i < n; i++)
    {
        for(j = 0; j < n; j++)
        {
            scanf("%d", &cost[i][j]);

            // Replace 0 with infinity
            if(cost[i][j] == 0)
                cost[i][j] = 999;
        }
    }

    // Read source vertex
    printf("Enter source vertex\n");
    scanf("%d", &source);

    // Find MST
    prim(cost, source, n);

    return 0;
}