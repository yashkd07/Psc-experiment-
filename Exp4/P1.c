// Name: Yash Kathiriya
// Roll No: IT137
// Experiment 4 - Program 1

#include <stdio.h>

int main()
{
    int i, j;

    // Pattern 1: Star Triangle
    printf("Pattern 1:\n");
    for(i = 1; i <= 5; i++)
    {
        for(j = 1; j <= i; j++)
            printf("* ");
        printf("\n");
    }

    // Pattern 2: Number Triangle
    printf("\nPattern 2:\n");
    for(i = 1; i <= 5; i++)
    {
        for(j = 1; j <= i; j++)
            printf("%d ", j);
        printf("\n");
    }

    // Pattern 3: Left Aligned Star Triangle
    printf("\nPattern 3:\n");
    for(i = 1; i <= 5; i++)
    {
        for(j = 1; j <= i; j++)
            printf("* ");
        printf("\n");
    }

    // Pattern 4: Repeated Number Triangle
    printf("\nPattern 4:\n");
    for(i = 1; i <= 5; i++)
    {
        for(j = 1; j <= i; j++)
            printf("%d", i);
        printf("\n");
    }

    return 0;
}
