#include <stdio.h>

int main()
{
    int bulan = 0;
    float bunga_tahunan, total = 0, biaya_haji, cicilan_bulanan = 0;

    printf("Masukkan biaya haji : ");
    scanf("%f", &biaya_haji);

    printf("Cicilan yang mampu dibayarkan setiap bulan : ");
    scanf("%f", &cicilan_bulanan);

    printf("Rata rata kenaikan tiap tahun (%%) : ");
    scanf("%f", &bunga_tahunan);
    
    float biaya_sekarang = biaya_haji; // fungsinya untuk melindungi data biaya_haji agar tidak tertimpa pada saat perulangan //
    float kenaikan = biaya_haji * ( bunga_tahunan / 100.0 );

    while( total < biaya_haji )
    {

        bulan = bulan + 1;
        total = total + cicilan_bulanan;

        if( total >= biaya_haji )
        {
            break;
        }
        if( bulan % 12 == 0)
        {
            biaya_haji = biaya_haji + kenaikan;
        }

    }

        printf("Total Biaya : %.1f\n", biaya_haji);
        printf("Bulan : %d\n", bulan);
}