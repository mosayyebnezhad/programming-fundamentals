/*
    Linear Search 

    Best case    : O(1)      — عنصر در اولین خانه باشد
    Average case : O(n)
    Worst case   : O(n)

    Space complexity: O(1)
*/


#include <stdio.h>

int main()
{

    int x[] = {
        347, 812, 15, 629, 904, 238, 571, 46, 783, 192,
        655, 320, 887, 74, 410, 968, 253, 536, 121, 799,
        462, 18, 645, 930, 207, 584, 371, 856, 99, 713,
        428, 265, 740, 503, 176, 831, 394, 67, 958, 612,
        289, 725, 150, 478, 863, 34, 597, 246};

    int len = sizeof x / sizeof x[0];
    //43
    int findNumber = 478;

    int findedIndex = -1;
    for (int a = 0; a < len; a++)
    {
        if (x[a] == findNumber)
        {
            findedIndex = a;
            break;
        }
    }
    printf("howraaaa ! finded : %d\n", findedIndex);
}