#include<stdio.h>
#include<stdlib.h>

// Dijkstra function
void Dijkstras(int cost[10][10], int n, int s)
{
    // dist[] stores shortest distance
    // visited[] checks visited vertices
    int dist[10], visited[10] = {0};

    int u, v, count, i, min;

    // Copy source row into dist array
    for(i = 0; i < n; i++)
    {
        dist[i] = cost[s][i];
    }

    // Distance from source to itself is 0
    dist[s] = 0;

    // Mark source as visited
    visited[s] = 1;

    // Repeat for remaining vertices
    for(count = 0; count < n - 1; count++)
    {
        min = 999;

        // Find nearest unvisited vertex
        for(i = 0; i < n; i++)
        {
            if(visited[i] == 0 && dist[i] < min)
            {
                min = dist[i];

                u = i;
            }
        }

        // Mark selected vertex as visited
        visited[u] = 1;

        // Update shortest distances
        for(v = 0; v < n; v++)
        {
            // Update only if:
            // 1. vertex not visited
            // 2. edge exists
            // 3. new path is smaller
            if(visited[v] == 0 &&
               cost[u][v] != 999 &&
               dist[v] > dist[u] + cost[u][v])
            {
                // Update distance
                dist[v] = dist[u] + cost[u][v];
            }
        }
    }

    // Print shortest distances
    printf("Shortest path:\n");

    for(i = 0; i < n; i++)
    {
        printf("from %d to %d is %d\n", s, i, dist[i]);
    }
}

int main()
{
    int n, cost[10][10], i, j;

    // Read number of vertices
    printf("Enter the number of vertices\n");
    scanf("%d", &n);

    // Read cost matrix
    printf("Enter the cost matrix\n");

    for(i = 0; i < n; i++)
    {
        for(j = 0; j < n; j++)
        {
            scanf("%d", &cost[i][j]);
        }
    }

    // Call Dijkstra function
    // Source vertex = 0
    Dijkstras(cost, n, 0);

    return 0;
}