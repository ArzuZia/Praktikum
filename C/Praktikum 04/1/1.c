#include <stdio.h>

int main()
{
    float C, F;
    printf("Masukkan suhu dalam C :");
    scanf("%f", &C);

    F = C * 1.8 + 32;
    printf("Nilai dalam F : %.2f", F);

    return 0;
}


