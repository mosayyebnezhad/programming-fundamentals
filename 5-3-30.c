// pow_recursive


#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <stddef.h>
#include <math.h>

// pow(2,3) == 2*2*2

int pwr1(int base, int power)
{
    if (power > 1)
    {
        return pwr1(base, power - 1) * base;
    }
    return base;
}

int pwr2(int base, int power)
{

    if (power == 0)
    {
        return 1;
    }
    return pwr2(base, power - 1) * base;
}

int main()
{

    int ali = pwr2(3, 4);

    printf("%d", ali);
}
