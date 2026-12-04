// Name: Yash Kathiriya
// Roll No: IT137
// Experiment 6 - Program 3

#include <stdio.h>
#include <string.h>

int main()
{
    char str[100], sub[50];
    int i, j, found = 0;

    printf("Enter main string: ");
    scanf("%99s", str);

    printf("Enter substring: ");
    scanf("%49s", sub);

    for(i = 0; str[i] != '\0'; i++)
    {
        for(j = 0; sub[j] != '\0'; j++)
        {
            if(str[i + j] != sub[j])
                break;
        }

        if(sub[j] == '\0')
        {
            found = 1;
            break;
        }
    }

    if(found == 1)
        printf("Substring found at position = %d", i + 1);
    else
        printf("Substring not found");

    return 0;
}
