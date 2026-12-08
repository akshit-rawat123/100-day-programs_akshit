#include <stdio.h>

struct Student
{
    char name[50];
    int roll;
    int marks;
};

int main()
{
    struct Student s[5];
    int i;

    /* Input details of 5 students */
    for (i = 0; i < 5; i++)
    {
        printf("\nEnter details of Student %d\n", i + 1);

        printf("Name: ");
        scanf("%49s", s[i].name);

        printf("Roll Number: ");
        scanf("%d", &s[i].roll);

        printf("Marks: ");
        scanf("%d", &s[i].marks);
    }

    /* Display student details */
    printf("\nStudent Details\n");
    printf("---------------------------------\n");
    printf("Name\tRoll\tMarks\n");
    printf("---------------------------------\n");

    for (i = 0; i < 5; i++)
    {
        printf("%s\t%d\t%d\n",
               s[i].name,
               s[i].roll,
               s[i].marks);
    }

    return 0;
}