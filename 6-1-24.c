
#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <stddef.h>
#include <math.h>

int main()
{

    int size = 8;

    float inputs[size];

    puts("enter:");
    for (int i = 0; i < size; i++)
    {
        scanf("%f", &inputs[i]);
    }

    float sum = 0;
    for (int i = 0; i < size; i++)
    {
        sum += inputs[i];
    }

    printf("%.2f\n", sum / size);
}
