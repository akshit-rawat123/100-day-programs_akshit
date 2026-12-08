#include <stdio.h>

int main()
{
    FILE *file;
    char line[100];

    /* Open info.txt in read mode */
    file = fopen("info.txt", "r");

    /* Check if file exists */
    if (file == NULL)
    {
        printf("Unable to open file.\n");
        return 1;
    }

    /* Read and print each line until EOF */
    while (fgets(line, sizeof(line), file) != NULL)
    {
        printf("%s", line);
    }

    /* Close the file */
    fclose(file);

    return 0;
}