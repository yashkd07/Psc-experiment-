// Name: Yash Kathiriya
// Roll No: IT137
// Experiment 5 - Program 5

#include <stdio.h>

int main()
{
    int a[100], n, i, pos, element;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter array elements:\n");

    for(i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }

    printf("Enter position to insert: ");
    scanf("%d", &pos);

    if(pos < 1 || pos > n + 1 || n >= 100)
    {
        printf("Invalid position or array is full");
    }
    else
    {
        printf("Enter element to insert: ");
        scanf("%d", &element);

        for(i = n; i >= pos; i--)
        {
            a[i] = a[i - 1];
        }

        a[pos - 1] = element;
        n++;

        printf("Array after insertion:\n");

        for(i = 0; i < n; i++)
        {
            printf("%d ", a[i]);
        }
    }

    return 0;
}
