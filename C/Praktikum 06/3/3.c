#include <stdio.h>

int main()
{
    int pilihan, bil1, bil2;

    printf("Masukkan bilangan : ");
    scanf("%d", &bil1);

    printf("Masukkan bilangan : ");
    scanf("%d", &bil2);

    printf("Menu \n");
    printf("1. Penjumlahan \n");
    printf("2. Pengurangan \n");
    printf("3. Pembagian \n");
    printf("4. Perkalian \n");
    printf("Masukkan Pilihan : ");
    scanf("%d", &pilihan);

    if (pilihan == 1)
    {
        printf("Anda memilih penjumlahan \n");
        printf("Hasil operasi tersebut = %d\n", bil1 + bil2);
    }
    else if (pilihan == 2)
    {
        printf("Anda memilih pengurangan \n");
        printf("Hasil operasi tersebut = %d\n", bil1 - bil2);
    }
    else if (pilihan == 3)
    {
        printf("Anda memilih pembagian \n");
        printf("Hasil operasi tersebut = %d\n", bil1 / bil2);
    }
    else if (pilihan == 4)
    {
        printf("Anda memilih perkalian \n");
        printf("Hasil operasi tersebut = %d\n", bil1 * bil2);
    }
    else
    {
        printf("!!!PILIHAN ANDA TIDAK VALID!!!");
    }

    return 0;

}


