// scan list and print it
#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <stddef.h>
#include <math.h>

int main()
{

    int size = 5;

    int inputs[size];

    puts("enter:");
    for (int i = 0; i < size; i++)
    {
        scanf("%d", &inputs[i]);
    }

    for (int i = 0; i < size; i++)
    {
        printf("your numbers:%d\n", inputs[i]);
    }
    puts("so reverce:");

    for (int i = 0; i < size; i++)
    {
        printf("your numbers:%d\n", inputs[size - i - 1]);
    }
}
