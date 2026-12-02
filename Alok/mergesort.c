#include<stdio.h>
#include<stdlib.h>

int count = 0;

// Merge function
void merge(int a[], int low, int mid, int high)
{
    int i, j, k, b[10000];

    i = low;
    j = mid + 1;
    k = low;

    while(i <= mid && j <= high)
    {
        count++;

        if(a[i] < a[j])
            b[k++] = a[i++];
        else
            b[k++] = a[j++];
    }

    while(i <= mid)
        b[k++] = a[i++];

    while(j <= high)
        b[k++] = a[j++];

    for(k = low; k <= high; k++)
        a[k] = b[k];
}

// Merge Sort function
void msort(int a[], int low, int high)
{
    int mid;

    if(low < high)
    {
        mid = (low + high) / 2;

        msort(a, low, mid);

        msort(a, mid + 1, high);

        merge(a, low, mid, high);
    }
}

int main()
{
    int a[10000], n, i;

    printf("Enter the no of elements\n");
    scanf("%d", &n);

    printf("Generated elements are:\n");

    for(i = 0; i < n; i++)
    {
        a[i] = rand() % 1000;

        printf("%d\t", a[i]);
    }

    msort(a, 0, n - 1);

    printf("\nAfter sorting\n");

    for(i = 0; i < n; i++)
        printf("%d\t", a[i]);

    printf("\nBasic operation count : %d\n", count);

    return 0;
}