// Name: Yash Kathiriya
// Roll No: IT137
// Experiment 11 - Program 4

#include <stdio.h>

int *maximum(int a[], int n)
{
    int i;
    int *max;

    max = &a[0];

    for(i = 1; i < n; i++)
    {
        if(a[i] > *max)
        {
            max = &a[i];
        }
    }

    return max;
}

int main()
{
    int a[100], n, i;
    int *max;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter array elements:\n");

    for(i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }

    max = maximum(a, n);

    printf("\nMaximum number = %d", *max);

    return 0;
}
