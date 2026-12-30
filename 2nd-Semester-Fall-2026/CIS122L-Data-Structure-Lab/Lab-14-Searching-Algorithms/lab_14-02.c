//Write a program to find all indices of a given value in an array using linear search.

#include <stdio.h>

int main()
{
    int Search_Value, i, n;
    int count = 0;

    printf("Enter the number of elements in array\n");
    scanf("%d", &n);

    int A[n];
    printf("Enter %d integer value\n", n);
    for (i = 0; i < n; i++)
        scanf("%d", &A[i]);

    printf("Enter the search value\n");
    scanf("%d", &Search_Value);

    printf("Search results:\n");
    for (i = 0; i < n; i++)
    {
        if (A[i] == Search_Value)
        {
            printf("%d is present at location %d\n", Search_Value, i);
            count++;
        }
    }

    if (count == 0)
        printf("%d isn't present in the array\n", Search_Value);
    else
        printf("Total occurrences found: %d\n", count);

    return 0;
}
