#include <stdio.h>

int main()
{
    FILE *file;
    int num, sum = 0, count = 0;
    float average;

    /* Open numbers.txt in read mode */
    file = fopen("numbers.txt", "r");

    if (file == NULL)
    {
        printf("Error: Unable to open file.\n");
        return 1;
    }

    /* Read integers until end of file */
    while (fscanf(file, "%d", &num) == 1)
    {
        sum = sum + num;
        count++;
    }

    fclose(file);

    /* Calculate average */
    if (count > 0)
    {
        average = (float)sum / count;

        printf("Sum = %d\n", sum);
        printf("Average = %.2f\n", average);
    }
    else
    {
        printf("File contains no integers.\n");
    }

    return 0;
}