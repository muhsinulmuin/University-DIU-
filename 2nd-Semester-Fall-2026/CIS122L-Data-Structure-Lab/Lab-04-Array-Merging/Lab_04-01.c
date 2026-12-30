//Write a program to merge two arrays and remove duplicate elements.

#include <stdio.h>

int main()
{
    int i, j, k, m, p, total;

    printf("Enter the number of element of array B:\n");
    scanf("%d", &m);
    int b[m];
    printf("Enter %d element:\n", m);
    for (j = 0; j < m; j++)
        scanf("%d", &b[j]);

    printf("Enter the number of element of array C:\n");
    scanf("%d", &p);
    int c[p];
    printf("Enter %d element:\n", p);
    for (k = 0; k < p; k++)
        scanf("%d", &c[k]);

    int a[m + p];
    total = 0;


    for (j = 0; j < m; j++)
    {
        a[total] = b[j];
        total++;
    }


    for (k = 0; k < p; k++)
    {
        a[total] = c[k];
        total++;
    }


    for (i = 0; i < total; i++)
    {
        for (j = i + 1; j < total; j++)
        {
            if (a[i] == a[j])
            {
                for (k = j; k < total - 1; k++)
                {
                    a[k] = a[k + 1];
                }
                total--;
                j--;
            }
        }
    }

    printf("The merged array without duplicates is:\n");
    for (i = 0; i < total; i++)
        printf("%d\n", a[i]);

    return 0;
}
