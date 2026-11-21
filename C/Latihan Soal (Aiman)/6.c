#include <stdio.h>

int main()
{
    int bil, puluhan, satuan, jumlahbil, hasilbalik, digit;

    printf("Masukkan bilangan : ");
    scanf("%d", &bil);

    if (bil > 9 && bil < 100)
    {
        puluhan = bil / 10;
        satuan = bil % 10;
        digit = puluhan + satuan;
        hasilbalik = (satuan * 10) + puluhan;

        printf("Jumlah digit : %d\n", digit);

        if (puluhan == satuan)
        {
            printf("bilangan kembar\n");
        }
        else
        {
            printf("Bukan bilangan kembar\n");
        }

        printf("Hasil balik : %d\n", hasilbalik);
    }
    else
    {
        printf("Bukan bilangan dua digit\n");
    }
    return 0;
}