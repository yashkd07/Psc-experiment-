// Name: Yash Kathiriya
// Roll No: IT137
// Experiment 7 - Program 2

#include <stdio.h>
#include <math.h>

void calculate(float p, float r, int n)
{
    float total;

    total = p * pow(1 + r, n);

    printf("Total Amount = %.2f", total);
}

int main()
{
    float p, r;
    int n;

    printf("Enter Principal Amount: ");
    scanf("%f", &p);

    printf("Enter Rate of Interest (in decimal): ");
    scanf("%f", &r);

    printf("Enter Period: ");
    scanf("%d", &n);

    calculate(p, r, n);

    return 0;
}
