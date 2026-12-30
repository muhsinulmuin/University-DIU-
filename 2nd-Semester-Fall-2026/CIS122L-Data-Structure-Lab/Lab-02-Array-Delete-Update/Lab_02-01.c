//Write a program to delete all occurrences of a specific value from an array.

#include <stdio.h>

int main()
{
    int i, c, n, val;
    printf("Enter the number of element an array:\n");
    scanf("%d", &n);

    int ara[n];
    printf("Enter %d elements \n", n);
    for (c = 0; c < n; c++)
        scanf("%d", &ara[c]);

    printf("Enter the value to delete:\n");
    scanf("%d", &val);

    for (i = 0; i < n; i++)
    {
        if (ara[i] == val)
        {
            for (c = i + 1; c < n; c++)
            {
                ara[c - 1] = ara[c];
            }
            n--;
            i--;
        }
    }

    printf("Resultant array is\n");
    for (c = 0; c < n; c++)
        printf("%d ", ara[c]);

    return 0;
}
