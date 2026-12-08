#include <stdio.h>

int main()
{
    int n, i, repeated = -1;

    printf("Enter the size of array: ");
    scanf("%d", &n);

    int nums[n];
    int freq[1000] = {0};

    printf("Enter %d elements: ", n);

    for (i = 0; i < n; i++)
    {
        scanf("%d", &nums[i]);

        if (freq[nums[i]] == 1)
        {
            repeated = nums[i];
        }

        freq[nums[i]]++;
    }

    printf("Repeated element: %d\n", repeated);

    return 0;
}