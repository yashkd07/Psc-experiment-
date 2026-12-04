// Name: Yash Kathiriya
// Roll No: IT137
// Experiment 8 - Program 1

#include <stdio.h>

int exp(int x, int y)
{
    if(y == 0)
        return 1;
    else
        return x * exp(x, y - 1);
}

int main()
{
    int x, y, ans;

    printf("Enter base: ");
    scanf("%d", &x);

    printf("Enter exponent: ");
    scanf("%d", &y);

    if(y < 0)
    {
        printf("Negative exponent is not supported");
    }
    else
    {
        ans = exp(x, y);
        printf("Answer = %d", ans);
    }

    return 0;
}
