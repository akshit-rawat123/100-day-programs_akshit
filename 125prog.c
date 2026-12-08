#include <stdio.h>

int main()
{
    FILE *file;
    char text[200];

    /* Open file in append mode */
    file = fopen("data.txt", "a");

    if (file == NULL)
    {
        printf("Unable to open file.\n");
        return 1;
    }

    /* Take a line of text from user */
    printf("Enter text to append: ");
    fgets(text, sizeof(text), stdin);

    /* Append text to the file */
    fprintf(file, "%s", text);

    /* Close the file */
    fclose(file);

    printf("File updated successfully with appended text.\n");

    return 0;
}