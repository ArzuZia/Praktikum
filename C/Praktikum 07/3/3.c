#include <stdio.h>

int main()
{
    int pilihan;
    float hasil, sisi, jari_jari, tinggi;

    printf("Menu : \n");
    printf("1. Menghitung volume kubus\n");
    printf("2. Menghitung luas lingkaran\n");
    printf("3. Menghitung volume silinder\n");
    printf("\nMasukkan pilihan : ");
    scanf("%d", &pilihan);

    switch (pilihan)
    {
    case 1 :
        printf("\nMasukkan sisi kubus : ");
        scanf("%f", &sisi);
        hasil = sisi * sisi * sisi;
        printf("Volume kubus : %g\n\n", hasil);
        break;
    case 2 :
        printf("\nMasukkan jari-jari : ");
        scanf("%f", &jari_jari);
        hasil = 3.14 * jari_jari * jari_jari;
        printf("Luas lingkaran : %g\n\n", hasil);
        break;
    case 3 :
        printf("\nMasukkan jari-jari : ");
        scanf("%f", &jari_jari);
        printf("Masukkan tinggi : ");
        scanf("%f", &tinggi);
        hasil = 3.14 * jari_jari * jari_jari * tinggi;
        printf("Volume silinder : %g\n\n", hasil);
        break;
    default:
        printf("!!!PILIHAN TIDAK VALID!!!");
        break;
    }

    return 0;
}


