// Name: Yash Kathiriya
// Roll No: IT137
// Experiment 8 - Program 2

#include <stdio.h>

int dsum(int n)
{
    if(n == 0)
        return 0;
    else
        return (n % 10) + dsum(n / 10);
}

int main()
{
    int n, ans;

    printf("Enter a number: ");
    scanf("%d", &n);

    if(n < 0)
        n = -n;

    ans = dsum(n);

    printf("Sum of digits = %d", ans);

    return 0;
}
