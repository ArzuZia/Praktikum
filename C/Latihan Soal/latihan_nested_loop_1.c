#include <stdio.h>

int main()
{
    int baris, kolom, i , j;

    printf("Input berapa banyak baris : ");
    scanf("%d", &baris);

    printf("\nInput berapa banyak kolom : ");
    scanf("%d", &kolom);

    for(i = 0; i < baris; i++)
    {
        for(j = 0; j < kolom; j++)
        {
            printf("%3d", (i + 1) * (j + 1));
        }
        printf("\n");
    }

    return 0;
}