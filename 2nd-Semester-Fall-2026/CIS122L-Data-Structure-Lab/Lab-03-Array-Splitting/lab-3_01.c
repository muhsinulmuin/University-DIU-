

#include <stdio.h>
int main()
{
    int i, j, k, n, mul = 0, nonmul = 0;
    printf("enter the number of element of the array A[]:\n");
    scanf("%d", &n);
    int a[n], b[n], c[n];
    printf("\n enter %d elements:\n", n);
    for (i = 0; i < n; i++)
        scanf("%d", &a[i]);
    if (n == 0)
        printf("array is empty\n");
    i = 0, j = -1, k = -1;
    for (i = 0; i < n; i++)
    {
        if (a[i] % 3 == 0)
        {
            j = j + 1;
            b[j] = a[i];
            mul++;
        }
        else
        {
            k = k + 1;
            c[k] = a[i];
            nonmul++;
        }
    }
    printf("\n after split the multiples of 3 array B[] is:\n");
    for (j = 0; j < mul; j++)
        printf("%d ", b[j]);


    printf("\n after split The non multiples of 3 array C[] is:\n");
    
    
    for (k = 0; k < nonmul; k++)
        printf("%d ", c[k]);
    
    
        return 0;
}
