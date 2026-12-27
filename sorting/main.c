/*
 insertion sorting

    worst case O(n^2)

    best case O(n)
*/
#include <stdio.h>

int main()
{

    int arr[] = {202, 56, 90, 3, 43, 92, 102, 22, 36, 14};
    // int arr[] = {5, 3, 4, 1, 2, 0, 111};
    // int arr[] = {64, 25, 12, 22, 11};
    int len = sizeof arr / sizeof arr[0];

    for (int i = 0; i < len; i++)
    {


        for (int j = 0; j < len; j++)
        {

            printf("(%d)",j);

            // if (minNumber > arr[j])
            // {
            //     minNumber = arr[j];
            //     minIndex = j;
            // }
        }

        // printf("min number :%d - min index: %d \n", minNumber, minIndex);


        // printf(" ---- %d ---- \n", i);
    }

    // for (int i = 0; i < len; i++)
    // {
    //     printf("-> %d ", arr[i]);
    // }
    printf("\n");
}