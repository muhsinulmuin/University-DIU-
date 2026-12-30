//Write a program to update all even elements in an array by adding 5.

#include <stdio.h>

int main()
{
    int i, n;
    printf("Enter the number of array element \n");
    scanf("%d", &n);

    int a[n];
    printf("Enter the value\n");
    for (i = 0; i < n; i++)
        scanf("%d", &a[i]);

    for (i = 0; i < n; i++)
    {
        if (a[i] % 2 == 0)
        {
            a[i] = a[i] + 5;
        }
    }

    printf("The update array is\n");
    for (i = 0; i < n; i++)
    {
        printf("%d\n", a[i]);
    }

    return 0;
}
