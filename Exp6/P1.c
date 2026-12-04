// Name: Yash Kathiriya
// Roll No: IT137
// Experiment 6 - Program 1

#include <stdio.h>

int main()
{
    char str1[100], str2[100];
    int i = 0, flag = 0;

    printf("Enter first string: ");
    scanf("%99s", str1);

    printf("Enter second string: ");
    scanf("%99s", str2);

    while(str1[i] != '\0' || str2[i] != '\0')
    {
        if(str1[i] != str2[i])
        {
            flag = 1;
            break;
        }
        i++;
    }

    if(flag == 0)
        printf("Given strings are same");
    else
        printf("Given strings are not same");

    return 0;
}
