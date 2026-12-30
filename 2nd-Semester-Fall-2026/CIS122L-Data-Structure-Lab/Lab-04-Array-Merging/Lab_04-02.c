//Write a program to merge three sorted arrays into one sorted array.

#include <stdio.h>

int main()
{
    int i, j, k, l, m, p, q;

    printf("Enter the number of element of array B:\n");
    scanf("%d", &m);
    int b[m];
    printf("Enter the sorted %d element:\n", m);
    for (j = 0; j < m; j++)
        scanf("%d", &b[j]);

    printf("Enter the number of element of array C:\n");
    scanf("%d", &p);
    int c[p];
    printf("Enter the sorted %d element:\n", p);
    for (k = 0; k < p; k++)
        scanf("%d", &c[k]);

    printf("Enter the number of element of array D:\n");
    scanf("%d", &q);
    int d[q];
    printf("Enter the sorted %d element:\n", q);
    for (l = 0; l < q; l++)
        scanf("%d", &d[l]);

    int a[m + p + q];
    i = 0;
    j = 0;
    k = 0;
    l = 0;


    while (j < m && k < p && l < q)
    {
        if (b[j] <= c[k] && b[j] <= d[l])
        {
            a[i++] = b[j++];
        }

        else if (c[k] <= b[j] && c[k] <= d[l])
        {
            a[i++] = c[k++];
        }

        else
        {
            a[i++] = d[l++];
        }
    }


    while (j < m && k < p)
    {
        if (b[j] <= c[k])
            a[i++] = b[j++];
        else
            a[i++] = c[k++];
    }

    while (j < m && l < q)
    {
        if (b[j] <= d[l])
            a[i++] = b[j++];
        else
            a[i++] = d[l++];
    }

    while (k < p && l < q)
    {
        if (c[k] <= d[l])
            a[i++] = c[k++];
        else
            a[i++] = d[l++];
    }


    while (j < m)
        a[i++] = b[j++];

    while (k < p)
        a[i++] = c[k++];

    while (l < q)
        a[i++] = d[l++];

    printf("The merge sorted array of A is:\n");
    for (i = 0; i < (m + p + q); i++)

        printf("%d\n", a[i]);

    return 0;
}
