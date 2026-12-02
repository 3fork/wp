#include<stdio.h>

// Function to return maximum of two numbers
int max(int a, int b)
{
    if(a > b)
        return a;
    return b;
}

// Function to solve 0/1 Knapsack using Dynamic Programming
void knapsack(int n, int m, int p[], int w[])
{
    int i, j;
    int a[20][20];

    // Build DP table
    for(i = 0; i <= n; i++)
    {
        for(j = 0; j <= m; j++)
        {
            // Base condition
            if(i == 0 || j == 0)
                a[i][j] = 0;

            // Item cannot be included
            else if(j < w[i])
                a[i][j] = a[i - 1][j];

            // Choose maximum profit
            else
                a[i][j] = max(a[i - 1][j],
                              p[i] + a[i - 1][j - w[i]]);
        }
    }

    // Print DP table
    printf("\nDP Table:\n");

    for(i = 0; i <= n; i++)
    {
        for(j = 0; j <= m; j++)
        {
            printf("%d\t", a[i][j]);
        }
        printf("\n");
    }

    // Print maximum profit
    printf("\nMaximum Profit = %d\n", a[n][m]);

    // Find selected items
    printf("Items included are : ");

    while(n != 0)
    {
        if(a[n][m] != a[n - 1][m])
        {
            printf("%d ", n);

            m = m - w[n];
        }

        n--;
    }

    printf("\n");
}

int main()
{
    int i, n, m;
    int p[20], w[20];

    // Read number of items
    printf("Enter number of items\n");
    scanf("%d", &n);

    // Read weights
    printf("Enter weights\n");

    for(i = 1; i <= n; i++)
        scanf("%d", &w[i]);

    // Read profits
    printf("Enter profits\n");

    for(i = 1; i <= n; i++)
        scanf("%d", &p[i]);

    // Read knapsack capacity
    printf("Enter knapsack capacity\n");
    scanf("%d", &m);

    // Solve knapsack problem
    knapsack(n, m, p, w);

    return 0;
}