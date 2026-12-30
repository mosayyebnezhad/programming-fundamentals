/*
    Bubble Sort

    Best case    : O(n^2)
    Average case : O(n^2)
    Worst case   : O(n^2)

    Space complexity: O(1)
*/


#include <stdio.h>

int main()
{

    // int arr[] = {202, 56, 43, 92, 102, 22, 36};
    int arr[] = {5, 3, 4, 1, 2};
    int len = sizeof arr / sizeof arr[0];

    for (int j = 0; j < len; j++)
    {

        for (int i = 0; i < len - 1; i++)
        {
            if (arr[i + 1] > arr[i])
            {
                printf(" %d <- swap -> %d\n", arr[i], arr[i + 1]);
                int swapval = arr[i];
                arr[i] = arr[i + 1];
                arr[i + 1] = swapval;
            }
        }
    }

    for (int i = 0; i < len; i++)
    {
        printf("%d\n", arr[i]);
    }
}
