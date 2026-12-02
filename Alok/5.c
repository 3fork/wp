#include <stdio.h>

int a[20], x[20];
int n, d, count = 0;

void subset(int i, int sum)
{
    if(sum == d)
    {
        printf("Subset %d : ", ++count);

        for(int j = 0; j < n; j++)
        {
            if(x[j] == 1)
                printf("%d ", a[j]);
        }

        printf("\n");
        return;
    }

    if(i == n || sum > d)
        return;

    // Include current element
    x[i] = 1;
    subset(i + 1, sum + a[i]);

    // Exclude current element
    x[i] = 0;
    subset(i + 1, sum);
}

int main()
{
    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter elements: ");
    for(int i = 0; i < n; i++)
        scanf("%d", &a[i]);

    printf("Enter target sum: ");
    scanf("%d", &d);

    subset(0, 0);

    if(count == 0)
        printf("No subset possible\n");

    return 0;
}