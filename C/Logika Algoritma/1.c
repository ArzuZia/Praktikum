#include <stdio.h>
#include <stdlib.h>

int main(void) {
    int n[] = {100, 1000, 5000, 10000};
    for (int k = 0; k < 4; k++) 
    {
        int r = 0;
        for (int i = 0; i < n[k]; i++) 
        {
            double x = (double)rand() / RAND_MAX, y = (double)rand() / RAND_MAX;
            r += (x * x <= y && y <= x);
        }
        
        printf("N = %8d  Luas = %f\n", n[k], (double)r / n[k]);
    }
    return 0;
}