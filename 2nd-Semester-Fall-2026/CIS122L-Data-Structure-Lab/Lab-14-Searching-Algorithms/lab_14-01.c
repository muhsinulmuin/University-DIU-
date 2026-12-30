//Write a program to compare the execution time of linear and binary search for the same dataset.

#include <stdio.h>
#include<time.h>

int main()
{
    int i, n, Search_Value;
    int BEG, END, MID, Found;
    clock_t start_time, end_time;
    double time_linear, time_binary;

    printf("Enter the number of elements in array\n");
    scanf("%d", &n);

    int A[n];
    printf("Enter %d integer value in ascending order\n", n);
    for (i = 0; i < n; i++)
        scanf("%d", &A[i]);

    printf("Enter the search value\n");
    scanf("%d", &Search_Value);


    start_time = clock();
    for (i = 0; i < n; i++)
    {
        if (A[i] == Search_Value)
            break;
    }
    end_time = clock();
    time_linear = ((double)(end_time - start_time)) / CLOCKS_PER_SEC;


    Found = -1;
    BEG = 0;
    END = n - 1;
    MID = (BEG + END) / 2;

    start_time = clock();
    while (BEG <= END)
    {
        if (A[MID] == Search_Value)
        {
            Found = 1;
            break;
        }
        else if (BEG == END)
            break;
        else if (A[MID] > Search_Value)
            END = MID - 1;
        else
            BEG = MID + 1;

        MID = (BEG + END) / 2;
    }
    end_time = clock();
    time_binary = ((double)(end_time - start_time)) / CLOCKS_PER_SEC;


    printf("\n Search Results & Time Comparison\n");
    if (i < n)
        printf("Linear Search: found index %d; Time: %f seconds\n", i, time_linear);
    else
        printf("Linear Search: Not found; Time: %f seconds\n", time_linear);

    if (Found == 1)
        printf("Binary Search: found index %d; Time: %f seconds\n", MID, time_binary);
    else
        printf("Binary Search: Not found; Time: %f seconds\n", time_binary);

    return 0;
}
