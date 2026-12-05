#include <stdio.h>
#include <stdlib.h>
#include <math.h>

int main(void) 
{
    int n[] = {100, 1000, 5000, 10000};

    for (int k = 0; k < 4; k++) 
    {
        int r = 0;

        for (int i = 0; i < n[k]; i++) 
        {
            double x = 10.0 * rand() / RAND_MAX, y = (double)rand() / RAND_MAX;
            r += (y <= 1 - exp(-x));
        }

        printf("N=%5d  L=%f\n", n[k], 10.0 * r / n[k]);
    }

    return 0;
}