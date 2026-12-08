#include <stdio.h>

int main()
{
    int n, i;
    int sum = 0, expectedSum, missing;

    printf("Enter the size of array: ");
    scanf("%d", &n);

    int nums[n];

    printf("Enter %d elements: ", n);

    for (i = 0; i < n; i++)
    {
        scanf("%d", &nums[i]);
        sum = sum + nums[i];
    }

    /* Sum of numbers from 0 to n */
    expectedSum = n * (n + 1) / 2;

    /* Find missing number */
    missing = expectedSum - sum;

    printf("Missing number: %d\n", missing);

    return 0;
}