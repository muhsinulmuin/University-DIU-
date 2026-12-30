//Write a program to reverse an array using a stack.


#include <stdio.h>

int main()
{
    int n, i, top = -1;

    printf("Enter the element of array:\n");
    scanf("%d", &n);

    int a[n], stack[n];

    printf("Enter %d elements:\n", n);
    for (i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }


    for (i = 0; i < n; i++)
    {
        top = top + 1;
        stack[top] = a[i];
    }


    for (i = 0; i < n; i++)
    {
        a[i] = stack[top];
        top = top - 1;
    }

    printf("Reversed array is:\n");
    for (i = 0; i < n; i++)
    {
        printf("%d\n", a[i]);
    }

    return 0;
}
