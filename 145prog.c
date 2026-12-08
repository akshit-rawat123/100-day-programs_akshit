#include <stdio.h>

struct Student
{
    char name[50];
    int roll;
    int marks;
};

/* Function to find and return top student */
struct Student findTopper(struct Student s[], int n)
{
    int i;
    struct Student top = s[0];

    for (i = 1; i < n; i++)
    {
        if (s[i].marks > top.marks)
        {
            top = s[i];
        }
    }

    return top;
}

int main()
{
    struct Student s[100], top;
    int n, i;

    printf("Enter number of students: ");
    scanf("%d", &n);

    /* Input student details */
    for (i = 0; i < n; i++)
    {
        printf("\nEnter details of Student %d\n", i + 1);

        printf("Name: ");
        scanf("%49s", s[i].name);

        printf("Roll Number: ");
        scanf("%d", &s[i].roll);

        printf("Marks: ");
        scanf("%d", &s[i].marks);
    }

    /* Function returns structure of top student */
    top = findTopper(s, n);

    printf("\nTop Student: %s | Roll: %d | Marks: %d\n",
           top.name, top.roll, top.marks);

    return 0;
}