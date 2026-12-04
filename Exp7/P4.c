// Name: Yash Kathiriya
// Roll No: IT137
// Experiment 7 - Program 4

#include <stdio.h>

float add(float a, float b)
{
    return a + b;
}

float subtract(float a, float b)
{
    return a - b;
}

float multiply(float a, float b)
{
    return a * b;
}

float divide(float a, float b)
{
    return a / b;
}

int main()
{
    float a, b;
    char op;

    printf("Enter first number: ");
    scanf("%f", &a);

    printf("Enter operator (+, -, *, /): ");
    scanf(" %c", &op);

    printf("Enter second number: ");
    scanf("%f", &b);

    switch(op)
    {
        case '+':
            printf("Addition = %.2f", add(a, b));
            break;

        case '-':
            printf("Subtraction = %.2f", subtract(a, b));
            break;

        case '*':
            printf("Multiplication = %.2f", multiply(a, b));
            break;

        case '/':
            if(b != 0)
                printf("Division = %.2f", divide(a, b));
            else
                printf("Division by zero is not possible");
            break;

        default:
            printf("Invalid operator");
    }

    return 0;
}
