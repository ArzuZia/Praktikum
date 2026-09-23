#include <stdio.h>

int main()
{
    char kar;

    do
    {
        int number, repeat, i, o;

        printf("Input Angka : ");
        scanf("%d", &number);

        printf("Berapa banyak perulangan : ");
        scanf("%d", &repeat);

        for(i = 1; i <= repeat; i++)
        {
            for(o = 1; o <= number; o++)
            {
                printf(" %d ", o);
            }
            printf("\n");

            printf("\nulangi : ");
            scanf(" %c", &kar);
            while(getchar() != '\n');
        }

    }
    while(kar == 'Y');
    printf("Selesai");
}