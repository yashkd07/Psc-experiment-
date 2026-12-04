// Name: Yash Kathiriya
// Roll No: IT137
// Experiment 8 - Program 4

#include <stdio.h>
#include <string.h>

void copy(char str1[], char str2[])
{
    int len1, len2, i, start;

    len1 = strlen(str1);
    len2 = strlen(str2);

    if(len2 >= 3)
        start = len2 - 3;
    else
        start = 0;

    for(i = start; i < len2; i++)
    {
        str1[len1] = str2[i];
        len1++;
    }

    str1[len1] = '\0';
}

int main()
{
    char str1[200], str2[100];

    printf("Enter first string: ");
    scanf("%99s", str1);

    printf("Enter second string: ");
    scanf("%99s", str2);

    copy(str1, str2);

    printf("Final string = %s", str1);

    return 0;
}
