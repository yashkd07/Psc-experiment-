// Name: Yash Kathiriya
// Roll No: IT137
// Experiment 12 - Program 2

#include <stdio.h>

int main()
{
    FILE *fp;
    int n, i, num;
    int sum = 0;
    float avg;

    fp = fopen("number.txt", "w");

    if(fp == NULL)
    {
        printf("File cannot be opened");
        return 1;
    }

    printf("Enter how many numbers: ");
    scanf("%d", &n);

    if(n <= 0)
    {
        printf("Invalid number");
        fclose(fp);
        return 1;
    }

    printf("Enter %d integer numbers:\n", n);

    for(i = 0; i < n; i++)
    {
        scanf("%d", &num);
        fprintf(fp, "%d\n", num);
    }

    fclose(fp);

    fp = fopen("number.txt", "r");

    if(fp == NULL)
    {
        printf("File cannot be opened");
        return 1;
    }

    printf("\nNumbers Read From File:\n");

    while(fscanf(fp, "%d", &num) == 1)
    {
        printf("%d\n", num);
        sum = sum + num;
    }

    fclose(fp);

    avg = (float)sum / n;

    printf("\nSum = %d", sum);
    printf("\nAverage = %.2f", avg);

    return 0;
}
