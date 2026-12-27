
#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <stddef.h>
#include <math.h>

int main()
{

    int size = 10;

    int inputs[size];

    puts("enter:");
    for (int i = 0; i < size; i++)
    {
        scanf("%d", &inputs[i]);
    }

    int sumEvens = 0;
    int productOdds = 1;

    for (int i = 0; i < size; i++)
    {

        if (inputs[i] % 2 == 0){
            sumEvens += inputs[i];
        }else{

            productOdds *= inputs[i];
        }
    }

    printf("sumEvens :%d\n", sumEvens);
    printf("productOdds :%d\n", productOdds);
}
