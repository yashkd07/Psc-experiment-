// Name: Yash Kathiriya
// Roll No: IT137
// Experiment 9 - Program 1

#include <stdio.h>

struct student
{
    int id;
    char name[50];
    int m1, m2, m3;
    int total;
};

int main()
{
    struct student s[10], temp;
    int i, highest = 0;

    for(i = 0; i < 10; i++)
    {
        printf("\nEnter student ID: ");
        scanf("%d", &s[i].id);

        printf("Enter student name: ");
        scanf("%49s", s[i].name);

        printf("Enter marks of three subjects: ");
        scanf("%d%d%d", &s[i].m1,
              &s[i].m2, &s[i].m3);

        s[i].total = s[i].m1 + s[i].m2 + s[i].m3;

        if(s[i].total > s[highest].total || i == 0)
        {
            highest = i;
        }
    }

    printf("\nSTUDENT RESULT TABLE\n");
    printf("ID\tName\tSub1\tSub2\tSub3\tTotal\n");

    for(i = 0; i < 10; i++)
    {
        printf("%d\t%s\t%d\t%d\t%d\t%d\n",
        s[i].id, s[i].name, s[i].m1,
        s[i].m2, s[i].m3, s[i].total);
    }

    printf("\nSTUDENT WITH HIGHEST TOTAL MARKS\n");
    printf("ID = %d\n", s[highest].id);
    printf("Name = %s\n", s[highest].name);
    printf("Total Marks = %d\n", s[highest].total);

    return 0;
}
