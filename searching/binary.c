/*
    Binary Search (requires sorted array)

    Best case    : O(1)      — عنصر وسط پیدا شود
    Average case : O(log n)
    Worst case   : O(log n)

    Space complexity: O(1)   — iterative
*/


#include <stdio.h>

int main()
{

    int x[] = {
        15, 18, 34, 46, 67, 74, 99, 121, 150, 176,
        192, 207, 238, 246, 253, 265, 289, 320, 347, 371,
        394, 410, 428, 462, 478, 503, 536, 571, 584, 597,
        612, 629, 645, 655, 713, 725, 740, 783, 799, 812,
        831, 856, 863, 887, 904, 930, 958, 968};

    // int x[] = {1, 2, 3, 4, 5, 26, 98, 124};
    //         0  1  2  3  4  5   6   7

    int len = sizeof x / sizeof x[0];
    // 43
    int Number = 478;

    int Index = -1;

    int startIndex = 0;
    int endIndex = len - 1;
    while (startIndex <= endIndex)
    {
        int middle = (endIndex + startIndex) / 2;
        if (x[middle] == Number)
        {
            Index = middle;
            break;
        }
        else if (Number > x[middle])
        {
            startIndex = middle + 1;
            continue;
        }
        else
        {
            endIndex = middle - 1;
            continue;
        }
    }

    if (Index != -1)
        printf("howraaaa ! finded : %d\n", Index);
    else
        printf("not found\n");
}