#include <stdio.h>
#define MAX 5

int main()
{
    int A[MAX][MAX], B[MAX][MAX], C[MAX][MAX];
    int baris, kolom, i, j;
    char jawab;

    do
    {
        printf("Input ordo matriks (baris & kolom) : ");
        scanf("%d %d", &baris, &kolom);

        if(baris > MAX || kolom > MAX || baris < 1 || kolom < 1)
        {
            printf("\nERROR\n Matriks harus >= 1\n");
            continue;     
        }

        printf("===MATRIKS A===\n");
        for(i = 0; i < baris; i++)
        {
            for(j = 0; j < kolom; j++)
            {
                printf("[%d][%d] : ", i + 1, j + 1);
                scanf("%d", &A[i][j]);
            }
            printf("\n");
        }

         printf("\n===MATRIKS B===\n");
        for(i = 0; i < baris; i++)
        {
            for(j = 0; j < kolom; j++)
            {
                printf("[%d][%d] : ", i + 1, j + 1);
                scanf("%d", &B[i][j]);
            }
            printf("\n");
        }

        for(i = 0; i < baris; i++)
        {
            for(j = 0; j < kolom; j++)
            {
                C[i][j] = A[i][j] + B[i][j];
            }
        }

        printf("\n===MATRIKS C===\n");
        for(i = 0; i < baris; i++)
        {
            for(j = 0; j < kolom; j++)
            {
                printf("[%d][%d] : %d ", i + 1, j + 1, C[i][j]);
            }
            printf("\n");
        }

        printf("Apakah anda ingin mengulanginya lagi (y/n) ? : ");
        scanf(" %c", &jawab);
    }
    while(jawab == 'Y' || jawab == 'y');

    return 0;
}