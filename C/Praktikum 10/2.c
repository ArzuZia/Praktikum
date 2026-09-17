#include <stdio.h>

int main()
{
    char huruf = 'y';
    int angka = 0, urutan = 1, total_angka = 0;

    while(huruf == 'y')
    {
        printf("Input angka ke-%d : ", urutan);
        scanf(" %d", &angka);

        total_angka = total_angka + angka;

        printf("Apakah anda ingin menambah bilangan (y/t) ? : ");
        scanf(" %c", &huruf);
    }

    printf("Hasil penjumlahan : %d", total_angka);
}

