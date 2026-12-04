// Name: Yash Kathiriya
// Roll No: IT137
// Experiment 10 - Program 2

#include <stdio.h>

struct person
{
    char name[50];
    int birthYear;

    union
    {
        char dob[11];
        int age;
    } info;
};

int main()
{
    struct person p[10];
    int i, currentYear, age;

    printf("Enter Current Year: ");
    scanf("%d", &currentYear);

    for(i = 0; i < 10; i++)
    {
        printf("\nEnter Person %d Name: ", i + 1);
        scanf(" %[^\n]", p[i].name);

        printf("Enter Birth Date (dd-mm-yyyy): ");
        scanf("%10s", p[i].info.dob);

        sscanf(p[i].info.dob, "%*d-%*d-%d",
               &p[i].birthYear);

        age = currentYear - p[i].birthYear;

        if(age <= 18)
        {
            printf("\nName = %s\n", p[i].name);
            printf("Date of Birth = %s\n", p[i].info.dob);
        }
        else if(age > 60)
        {
            printf("\nName = %s\n", p[i].name);
            printf("Old Person\n");
        }
        else
        {
            p[i].info.age = age;

            printf("\nName = %s\n", p[i].name);
            printf("Age = %d Years\n", p[i].info.age);
        }
    }

    return 0;
}
