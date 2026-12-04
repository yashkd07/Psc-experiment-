// Name: Yash Kathiriya
// Roll No: IT137
// Experiment 11 - Program 6

#include <stdio.h>

struct student
{
    int id;
    char name[50];
    float percentage;
};

int main()
{
    struct student s[100];
    struct student *p;
    int n, i;
    int highest = 0;

    printf("Enter number of students: ");
    scanf("%d", &n);

    p = s;

    for(i = 0; i < n; i++)
    {
        printf("\nEnter student ID: ");
        scanf("%d", &(p+i)->id);

        printf("Enter student name: ");
        scanf("%49s", (p+i)->name);

        printf("Enter percentage: ");
        scanf("%f", &(p+i)->percentage);

        if((p+i)->percentage >
           (p+highest)->percentage || i == 0)
        {
            highest = i;
        }
    }

    printf("\nStudent Having Highest Percentage\n");

    printf("Student ID = %d\n",
           (p+highest)->id);

    printf("Student Name = %s\n",
           (p+highest)->name);

    printf("Percentage = %.2f\n",
           (p+highest)->percentage);

    return 0;
}
