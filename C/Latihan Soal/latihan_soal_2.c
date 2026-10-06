#include <stdio.h>

int main()
{
    int kendaraan, durasi, harga, durasi_baru, bunga_durasi, harga_parkir, total_pendapatan = 0, sisa, lembar50, lembar20, lembar10, lembar5, lembar2, lembar1;

    do
    {
        printf("\n1. Motor");
        printf("\n2. Mobil");
        printf("\n3. Truk");
        printf("\n0. Akhiri program");
        printf("\nJenis Kendaraan Anda (1/2/3/0) : ");
        scanf("%d", &kendaraan);
        while(getchar() != '\n');

        printf("Lama parkir : ");
        scanf("%d", &durasi);
        while(getchar() != '\n');

        switch(kendaraan)
            {
                case 1:
                    harga = 2000;
                    break;
                case 2:
                    harga = 5000;
                    break;
                case 3:
                    harga = 10000;
                    break;
                default:
                    harga = 0;
                    durasi = 0;
                    break;
            }

            if(durasi <= 5)
            {
                harga_parkir = harga * durasi;
            }
            else
            {
                durasi_baru = durasi - 5;
                harga_parkir = (5 * harga) + (durasi_baru * (harga / 2));
            }
            printf("Biaya parkir ini: Rp%d\n", harga_parkir);

            total_pendapatan = total_pendapatan + harga_parkir;
    }    
        
    while(kendaraan == 0);
        lembar50 = total_pendapatan / 50000;
        sisa = total_pendapatan % 50000;
        lembar20 = sisa / 20000;
        sisa = sisa % 20000;
        lembar10 = sisa / 10000;
        sisa = sisa % 10000;
        lembar5 = sisa / 5000;
        sisa = sisa % 5000;
        lembar2 = sisa / 2000;
        sisa = sisa % 2000;
        lembar1 = sisa / 1000;
        sisa = sisa % 1000;

        printf("\n50000 : %d lembar", lembar50);
        printf("\n20000 : %d lembar", lembar20);
        printf("\n10000 : %d lembar", lembar10);
        printf("\n5000  : %d lembar", lembar5);
        printf("\n2000  : %d lembar", lembar2);
        printf("\n1000  : %d lembar", lembar1);

}