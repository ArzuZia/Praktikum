#include <stdio.h>

int main()
{
    int huruf, hitungan = 0;

    printf("Ketik apapun disini : \n");

    huruf = getchar();

    while(huruf != '\n')
    {
        hitungan = hitungan + 1;
        printf("Memproses %c \n", huruf);

        huruf = getchar();
    }
    printf("Total huruf : %d ", hitungan);
}