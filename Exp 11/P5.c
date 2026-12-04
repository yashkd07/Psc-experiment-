// Name: Yash Kathiriya
// Roll No: IT137
// Experiment 11 - Program 5

#include <stdio.h>

int main()
{
    int a[10][10];
    int n, i, j;
    int flag = 1;
    int *p;

    printf("Enter order of matrix: ");
    scanf("%d", &n);

    p = &a[0][0];

    printf("Enter matrix elements:\n");

    for(i = 0; i < n * n; i++)
    {
        scanf("%d", p + i);
    }

    for(i = 0; i < n; i++)
    {
        for(j = 0; j < n; j++)
        {
            if(*(p + i * n + j) !=
               *(p + j * n + i))
            {
                flag = 0;
                break;
            }
        }

        if(flag == 0)
            break;
    }

    if(flag == 1)
    {
        printf("\nMatrix is Symmetric.");
    }
    else
    {
        printf("\nMatrix is Not Symmetric.");
    }

    return 0;
}
