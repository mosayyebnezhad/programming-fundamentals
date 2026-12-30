/*
    Selection Sort

    Best case    : O(n^2)
    Average case : O(n^2)
    Worst case   : O(n^2)

    Space complexity: O(1)
*/


#include <stdio.h>

int main()
{

    // int arr[] = {202, 56, 90, 3, 43, 92, 102, 22, 36, 14};
    int arr[] = {5, 3, 4, 1, 2, 0, 111};
    // int arr[] = {64, 25, 12, 22, 11};
    int len = sizeof arr / sizeof arr[0];

    for (int i = 0; i < len; i++)
    {
        int minNumber = arr[i], minIndex = i;

        for (int j = i; j < len; j++)
        {
            if (minNumber > arr[j])
            {
                minNumber = arr[j];
                minIndex = j;
            }
        }
        int swapVar = arr[i];
        arr[i] = arr[minIndex];
        arr[minIndex] = swapVar;
    }

    for (int i = 0; i < len; i++)
    {
        printf("-> %d ", arr[i]);
    }
    printf("\n");
}