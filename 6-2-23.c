#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <stddef.h>
#include <math.h>

#define COUNT 10

int calculateSum(int x[], int size);
int findMax(int x[], int size);
void multiplyArray(int x[], int size);
void printArray(int x[], int size);

int main()
{
    int inputs[COUNT];

    puts("enter your numer:");
    
    for (int i = 0; i < COUNT; i++)
    {
        scanf("%d", &inputs[i]);
    }
    
    puts("--------sum---------");
    printf("%d\n", calculateSum(inputs, COUNT));
    puts("---------max--------");
    printf("%d\n", findMax(inputs, COUNT));
    puts("------2x-print------");
    
    multiplyArray(inputs, COUNT);

    printArray(inputs, COUNT);

}
// puts("print: ");

void printArray(int x[], int size)
{
    for (int i = 0; i < size; i++)
    {
        printf("%d\n", x[i]);
    }
}
void multiplyArray(int x[], int size)
{
    for (int i = 0; i < size; i++)
    {
        x[i] *= 2;
    }
}

int calculateSum(int x[], int size)
{

    int sum = 0;
    for (int i = 0; i < size; i++)
    {
        sum += x[i];
    }

    return sum;
}

int findMax(int x[], int size)
{
    int v = x[0];

    for (int i = 1; i < size; i++)
    {
        if (x[i] > v)
            v = x[i];
    }

    return v;
}