#include <stdio.h>

int main()
{
    int harga_tiket, jumlah_tiket, bonus_tiket, sisa_tiket;
    printf("Jumlah tiket yang dibeli : ");
    scanf("%d", &jumlah_tiket);

    bonus_tiket = jumlah_tiket / 3;
    sisa_tiket = jumlah_tiket % 3;

    harga_tiket = bonus_tiket * 100000 + sisa_tiket * 50000;

    printf("Total Biaya = %d", harga_tiket);

    return 0;
}


