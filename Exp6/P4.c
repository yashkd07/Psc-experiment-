// Name: Yash Kathiriya
// Roll No: IT137
// Experiment 6 - Program 4

#include <stdio.h>
#include <string.h>

int main()
{
    char str[100];
    int i, len, flag = 0;

    printf("Enter a string: ");
    scanf("%99s", str);

    len = strlen(str);

    for(i = 0; i < len / 2; i++)
    {
        if(str[i] != str[len - i - 1])
        {
            flag = 1;
            break;
        }
    }

    if(flag == 0)
        printf("String is Palindrome");
    else
        printf("String is Not Palindrome");

    return 0;
}
