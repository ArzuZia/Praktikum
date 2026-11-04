#include <stdio.h>

int main()
{
    int baris, i, j;

    printf("Input berapa banyak baris : ");
    scanf("%d", &baris);

    for(i = 0; i < baris; i++)
    {
        for(j = 0; j < i + 1; j++)
        {
            printf("%3d", j + 1);
        }
        printf("\n");
    }
}