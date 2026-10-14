#include <stdio.h>

int main()
{
    float c, k, r;

    printf("Input Suhu (C) : ");
    scanf("%f", &c);

    k = c + 273.15;
    r = c * 4 / 5;

    printf("Suhu (K) : %.2f\n", k);
    printf("Suhu (R) : %.2f", r);

    return 0;
}