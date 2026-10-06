#include <stdio.h>

int main()
{
    char kar;

    do
    {
        int huruf, hitungan = 0;

        printf("Ketik apapun disini : ");

        huruf = getchar();

        while(huruf != '\n')
        {
            hitungan = hitungan + 1;
            printf("Memproses %c \n", huruf);

            huruf = getchar();
        }
            printf("Total huruf : %d \n", hitungan);

            printf("Ulangi program ? (y/t) : ");
            scanf(" %c", &kar);
            while(getchar() != '\n');
    }
    while(kar != 't' && kar != 'T');
    printf("Program Selesai");
}