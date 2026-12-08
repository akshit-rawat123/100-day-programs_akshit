#include <stdio.h>
#include <ctype.h>

int main()
{
    FILE *input, *output;
    int ch;

    /* Open input.txt in read mode */
    input = fopen("input.txt", "r");

    if (input == NULL)
    {
        printf("Error: Unable to open input.txt\n");
        return 1;
    }

    /* Open output.txt in write mode */
    output = fopen("output.txt", "w");

    if (output == NULL)
    {
        printf("Error: Unable to create output.txt\n");
        fclose(input);
        return 1;
    }

    /* Read, convert and write each character */
    while ((ch = fgetc(input)) != EOF)
    {
        ch = toupper(ch);
        fputc(ch, output);
    }

    fclose(input);
    fclose(output);

    printf("Text converted to uppercase successfully.\n");

    return 0;
}