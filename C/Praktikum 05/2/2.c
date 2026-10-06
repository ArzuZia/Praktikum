#include <stdio.h>

int main()
{
    int angka;
    printf("Masukkan Angka : ");
    scanf("%d", &angka);

    if (angka % 2 == 0)
        {
            printf("Angka %d adalah genap", angka);
        }
        else
        {
            printf("Angka %d adalah ganjil", angka);
        }
}


