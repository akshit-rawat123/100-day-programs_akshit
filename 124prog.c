#include <stdio.h>

int main()
{
    FILE *source, *destination;
    char sourceName[100], destinationName[100];
    int ch;

    /* Take filenames from user */
    printf("Enter source filename: ");
    scanf("%99s", sourceName);

    printf("Enter destination filename: ");
    scanf("%99s", destinationName);

    /* Open source file in read mode */
    source = fopen(sourceName, "r");

    if (source == NULL)
    {
        printf("Unable to open source file.\n");
        return 1;
    }

    /* Open destination file in write mode */
    destination = fopen(destinationName, "w");

    if (destination == NULL)
    {
        printf("Unable to create destination file.\n");
        fclose(source);
        return 1;
    }

    /* Copy character by character */
    while ((ch = fgetc(source)) != EOF)
    {
        fputc(ch, destination);
    }

    fclose(source);
    fclose(destination);

    printf("File copied successfully to %s\n", destinationName);

    return 0;
}