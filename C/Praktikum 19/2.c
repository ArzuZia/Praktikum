#include <stdio.h>

int main()
{
    int nilai[4][3] = 
    {
        {81,90,62},
        {50,83,87},
        {89,55,65},
        {77,70,92}
    };
    int i, j;
    float mean, jumlah;

    printf("\n");
    printf("No\t\tRata-rata\n");
    printf("\n");
    for(i = 0; i < 4; i++)
    {
        jumlah = 0;
        for(j = 0; j < 3; j++)
        {
            jumlah = jumlah + nilai[i][j];
        }
        mean = jumlah / 3;

        printf("%d\t\t%.2f\n", i + 1, mean);
    }
    printf("\n");
}