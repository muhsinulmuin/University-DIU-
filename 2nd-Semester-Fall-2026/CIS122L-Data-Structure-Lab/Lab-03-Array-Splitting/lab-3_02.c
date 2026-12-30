#include <stdio.h>
int main()
{
    int i, j, k, n, pos = 0, neg = 0;
    printf("Enter the element of the array A[]:\n");
    scanf("%d", &n);
    int a[n], b[n], c[n];
    printf("\n Enter %d elements:\n", n);
    for (i = 0; i < n; i++)
        scanf("%d", &a[i]);
    if (n == 0)
        printf("Array is Empty\n");
    i = 0, j = -1, k = -1;
    for (i = 0; i < n; i++)
    {
        if (a[i] >= 0)
        {
            j = j + 1;
            b[j] = a[i];
            pos++;
        }
        else
        {
            k = k + 1;
            c[k] = a[i];
            neg++;
        }
    }
    printf("\n After split positive array B[] is:\n");
    for (j = 0; j < pos; j++)
        printf("%d ", b[j]);
    printf("\nAfter split negative array C[] is:\n");
    for (k = 0; k < neg; k++)
        printf("%d ", c[k]);
    return 0;
}
