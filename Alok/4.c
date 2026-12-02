#include<stdio.h>
#include<stdlib.h>

int x[20];      // Stores column position of queens
int count = 0; // Counts solutions

// Check whether queen can be placed
int place(int row, int col)
{
    int i;

    for(i = 0; i < row; i++)
    {
        // Same column or same diagonal
        if(x[i] == col ||
           abs(x[i] - col) == abs(i - row))
            return 0;
    }

    return 1;
}

// Place queens row by row
void nqueen(int row, int n)
{
    int col, i, j;

    // All queens placed
    if(row == n)
    {
        count++;

        printf("\nSolution %d\n", count);

        for(i = 0; i < n; i++)
        {
            for(j = 0; j < n; j++)
            {
                if(x[i] == j)
                    printf("Q ");
                else
                    printf("* ");
            }
            printf("\n");
        }

        return;
    }

    // Try every column in current row
    for(col = 0; col < n; col++)
    {
        if(place(row, col))
        {
            x[row] = col;

            nqueen(row + 1, n);
        }
    }
}

int main()
{
    int n;

    printf("Enter value of N\n");
    scanf("%d", &n);

    nqueen(0, n);

    if(count == 0)
        printf("No Solution\n");
    else
        printf("\nTotal Solutions = %d\n", count);

    return 0;
}