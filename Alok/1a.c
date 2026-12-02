#include<stdio.h>
#include<string.h>

// Counts number of character comparisons
int count = 0;

// Function to perform Brute Force String Matching
void bruteforce(char t[], char p[])
{
    int i, j, flag = 0;

    // Length of text and pattern
    int n = strlen(t);
    int m = strlen(p);

    // Check pattern at every position in text
    for(i = 0; i <= n - m; i++)
    {
        // Compare pattern with text
        for(j = 0; j < m; j++)
        {
            count++;

            // Mismatch found
            if(t[i + j] != p[j])
                break;
        }

        // Pattern found
        if(j == m)
        {
            printf("Pattern found at index %d\n", i);
            flag = 1;
            break;
        }
    }

    // Pattern not found
    if(flag == 0)
        printf("Pattern not found\n");
}

int main()
{
    char t[100], p[50];

    // Read text
    printf("Enter the text\n");
    scanf("%s", t);

    // Read pattern
    printf("Enter the pattern\n");
    scanf("%s", p);

    // Search for pattern
    bruteforce(t, p);

    // Display comparison count
    printf("Basic operation count = %d\n", count);

    return 0;
}