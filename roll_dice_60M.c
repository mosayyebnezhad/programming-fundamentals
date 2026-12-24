
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main()
{

    clock_t start, end;

    double cpu_time_used;

    unsigned int max = 60000000;

    unsigned int freq1 = 0, freq2 = 0, freq3 = 0;
    unsigned int freq4 = 0, freq5 = 0, freq6 = 0;

    srand(time(NULL));

    start = clock();
    for (unsigned int i = 0; i < max; i++)
    {
        unsigned int random = (rand() % 6) + 1;

        switch (random)
        {
        case 1:
            freq1++;
            break;
        case 2:
            freq2++;
            break;
        case 3:
            freq3++;
            break;
        case 4:
            freq4++;
            break;
        case 5:
            freq5++;
            break;
        case 6:
            freq6++;
            break;
        }
    }

    end = clock();

    cpu_time_used = (double)(end - start) / CLOCKS_PER_SEC;
    printf("1: %10u | Difference: %d\n", freq1, (int)(max / 6) - (int)freq1);
    printf("2: %10u | Difference: %d\n", freq2, (int)(max / 6) - (int)freq2);
    printf("3: %10u | Difference: %d\n", freq3, (int)(max / 6) - (int)freq3);
    printf("4: %10u | Difference: %d\n", freq4, (int)(max / 6) - (int)freq4);
    printf("5: %10u | Difference: %d\n", freq5, (int)(max / 6) - (int)freq5);
    printf("6: %10u | Difference: %d\n", freq6, (int)(max / 6) - (int)freq6);

    printf("wait time: %.3f ", cpu_time_used);

    return 0;
}
