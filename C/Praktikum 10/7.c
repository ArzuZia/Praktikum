#include <stdio.h>

int main()
{
    int bulan=0;
    float rata_rata=0, bunga_tahunan, total = 0, biaya_haji, tabungan, cicilan_bulanan=0;

    printf("Masukkan biaya haji : ");
    scanf("%f", &biaya_haji);

    printf("Cicilan yang mampu dibayarkan setiap bulan : ");
    scanf("%f", &cicilan_bulanan);

    printf("Rata rata kenaikan tiap tahun (persen) : ");
    scanf("%f", &bunga_tahunan);    

    while(total <= biaya_haji)
    {
        total += cicilan_bulanan;
        if(bulan%12==0)
            {
                biaya_haji = biaya_haji + (biaya_haji*bunga_tahunan/100);
            }
            bulan++;
    }
    printf("Biaya haji : %.2f\n",biaya_haji);
    printf(" %d",bulan);
    
}

