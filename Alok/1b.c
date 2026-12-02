#include<stdio.h>
#include<stdlib.h>

// Counts number of comparisons
int count = 0;

// Function to check whether all elements are unique
int uniqueness(int a[], int n)
{
    int i, j;

    // Compare every element with remaining elements
    for(i = 0; i <= n - 2; i++)
    {
        for(j = i + 1; j <= n - 1; j++)
        {
            count++;

            // Duplicate found
            if(a[i] == a[j])
                return 0;
        }
    }

    // All elements are unique
    return 1;
}

int main()
{
    int *a, n, i;

    // Read number of elements
    printf("Enter the number of elements\n");
    scanf("%d", &n);

    // Allocate memory for array
    a = (int *)malloc(sizeof(int) * n);

    // Generate random elements
    for(i = 0; i < n; i++)
    {
        a[i] = rand() % 1000;
        printf("%d\t", a[i]);
    }

    // Check uniqueness
    if(uniqueness(a, n))
        printf("\nAll elements are unique\n");
    else
        printf("\nDuplicate elements are present\n");

    // Display comparison count
    printf("Basic operation count = %d\n", count);

    return 0;
}