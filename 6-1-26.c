
#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <stddef.h>
#include <math.h>

int main()
{

    int inputs[] = {42, 62, 76, 91, 89, 24, 19};

    int len = sizeof inputs / sizeof inputs[0];
    int Rinputs[len];


    for (int i = 0; i < len; i++)
    {
        Rinputs[i] = inputs[len - i - 1];
    }



    printf("inp :%d\n", inputs[2]);
    printf("Rinp :%d\n", Rinputs[2]);
}