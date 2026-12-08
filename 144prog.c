#include <stdio.h>

struct Student
{
    char name[50];
    int roll;
    int marks;
};

/* Function accepting structure as parameter */
void printStudent(struct Student s)
{
    printf("Name: %s | Roll: %d | Marks: %d\n",
           s.name, s.roll, s.marks);
}

int main()
{
    struct Student s;

    printf("Enter Name: ");
    scanf("%49s", s.name);

    printf("Enter Roll Number: ");
    scanf("%d", &s.roll);

    printf("Enter Marks: ");
    scanf("%d", &s.marks);

    /* Pass structure to function */
    printStudent(s);

    return 0;
}