/*
    Insertion Sort

    Best case    : O(n)      — آرایه از قبل مرتب باشد
    Average case : O(n^2)
    Worst case   : O(n^2)

    Space complexity: O(1)
*/



#include <stdio.h>

int main()
{
    int a[] = {202, 56, 90, 3, 43, 92, 102, 22, 36, 14};
    int l = sizeof a / sizeof a[0];
    // int arr[] = {5, 3, 4, 1, 2, 0, 111};
    // int arr[] = {64, 25, 12, 22, 11};

    for (int i = 0; i < l-1; i++)
    {
        printf("%d\n",i);
        if (a[i] <= a[i + 1])
        {
            continue;
        }

        for (int j = i; j >= 0; j--)
        {

            if (a[j] > a[j + 1])
            {

                int swap = a[j];
                a[j] = a[j + 1];
                a[j+1] = swap;
            }
        }

        // printf("min number :%d - min index: %d \n", minNumber, minIndex);

        // printf(" \n");
        // printf(" ---- %d ---- \n", i);
    }

    for (int i = 0; i < l; i++)
    {
        printf("-> %d ", a[i]);
    }
    printf("\n");
}