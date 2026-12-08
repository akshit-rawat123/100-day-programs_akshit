#include <stdio.h>
#include <ctype.h>

int main()
{
    FILE *file;
    int ch;
    int vowels = 0, consonants = 0;

    /* Open text.txt in read mode */
    file = fopen("text.txt", "r");

    if (file == NULL)
    {
        printf("Error: Unable to open file.\n");
        return 1;
    }

    /* Read file character by character */
    while ((ch = fgetc(file)) != EOF)
    {
        ch = tolower(ch);

        /* Check if character is an alphabet */
        if (isalpha(ch))
        {
            if (ch == 'a' || ch == 'e' || ch == 'i' ||
                ch == 'o' || ch == 'u')
            {
                vowels++;
            }
            else
            {
                consonants++;
            }
        }
    }

    fclose(file);

    printf("Vowels: %d\n", vowels);
    printf("Consonants: %d\n", consonants);

    return 0;
}