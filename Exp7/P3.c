// Name: Yash Kathiriya
// Roll No: IT137
// Experiment 7 - Program 3

#include <stdio.h>
#include <math.h>

float calculate(float p, float r, int n)
{
    float total;

    total = p * pow(1 + r, n);

    return total;
}

int main()
{
    float p, r, total;
    int n;

    printf("Enter Principal Amount: ");
    scanf("%f", &p);

    printf("Enter Rate of Interest (in decimal): ");
    scanf("%f", &r);

    printf("Enter Period: ");
    scanf("%d", &n);

    total = calculate(p, r, n);

    printf("Total Amount = %.2f", total);

    return 0;
}
