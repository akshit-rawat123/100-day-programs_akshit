#include <stdio.h>

int main()
{
    FILE *file;
    char filename[100];
    char ch;

    /* Take filename from user */
    printf("Enter filename: ");
    scanf("%99s", filename);

    /* Try to open the file in read mode */
    file = fopen(filename, "r");

    /* Check if file exists */
    if (file == NULL)
    {
        printf("Error: File does not exist!\n");
        return 1;
    }

    printf("File opened successfully.\n");

    /* Read and display file content */
    while ((ch = fgetc(file)) != EOF)
    {
        printf("%c", ch);
    }

    /* Close the file */
    fclose(file);

    return 0;
}