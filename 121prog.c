#include <stdio.h>

int main()
{
    FILE *file;
    char name[50];
    int age;

    /* Open file in write mode */
    file = fopen("info.txt", "w");

    if (file == NULL)
    {
        printf("Unable to create file.\n");
        return 1;
    }

    /* Take user input */
    printf("Enter your name: ");
    scanf("%49s", name);

    printf("Enter your age: ");
    scanf("%d", &age);

    /* Write data to the file */
    fprintf(file, "Name: %s\n", name);
    fprintf(file, "Age: %d\n", age);

    /* Close the file */
    fclose(file);

    printf("File created successfully! Data written to info.txt\n");

    return 0;
}