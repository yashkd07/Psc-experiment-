// Name: Yash Kathiriya
// Roll No: IT137
// Experiment 3 - Program 2

#include <stdio.h>

int main()
{
    int num;

    printf("Enter a number: ");
    scanf("%d", &num);

    if (num > 0)
        printf("Number is Positive");
    else if (num < 0)
        printf("Number is Negative");
    else
        printf("Number is Zero");

    return 0;
}
