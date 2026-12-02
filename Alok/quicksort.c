#include<stdio.h>
#include<stdlib.h>

// Variable to count basic operations
static int count = 0;

// Function to partition the array
int partition(int a[], int l, int r)
{
    // p = pivot element
    // i moves from left to right
    // j moves from right to left
    int p = a[l], i, j = r + 1, temp;

    // i starts from left
    i = l;

    do
    {
        // Move i towards right
        // until element greater than pivot is found
        do
        {
            i++;
            count++;
        }
        while(i < r && a[i] <= p);

        // Move j towards left
        // until element smaller than pivot is found
        do
        {
            j--;
            count++;
        }
        while(a[j] > p);

        // Swap elements if i < j
        if(i < j)
        {
            temp = a[i];
            a[i] = a[j];
            a[j] = temp;
        }

    }while(i < j);

    // Place pivot in correct position
    temp = a[l];
    a[l] = a[j];
    a[j] = temp;

    // Return pivot position
    return j;
}

// Quick Sort function
void quicksort(int a[], int l, int r)
{
    // s stores partition position
    int s;

    // Sorting happens only if l < r
    if(l < r)
    {
        // Find partition index
        s = partition(a, l, r);

        // Sort left subarray
        quicksort(a, l, s - 1);

        // Sort right subarray
        quicksort(a, s + 1, r);
    }
}

int main()
{
    int *a, n, i;

    // Read number of elements
    printf("Enter the no of elements\n");
    scanf("%d", &n);

    // Dynamically allocate memory
    a = (int *)malloc(sizeof(int) * n);

    // Generate random numbers
    printf("Generated elements are:\n");

    for(i = 0; i < n; i++)
    {
        a[i] = rand() % 1000;

        printf("%d\t", a[i]);
    }

    // Call quicksort function
    quicksort(a, 0, n - 1);

    // Print sorted array
    printf("\nAfter sorting\n");

    for(i = 0; i < n; i++)
    {
        printf("%d\t", a[i]);
    }

    // Print operation count
    printf("\nBasic operation count : %d\n", count);

    return 0;
}