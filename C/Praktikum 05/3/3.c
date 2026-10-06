#include <stdio.h>

int main()
{
    int nominal;
    float diskon, total_nominal;
    printf("Masukkan Nominal Belanja Anda : ");
    scanf("%d", &nominal);

    if (nominal >= 100000)
    {
        diskon = 0.05 * nominal;
    }
        else if (nominal <= 100000)
    {
        diskon = 0;
    }

    total_nominal = nominal - diskon;
    printf("Total nominal pembayaran %d", nominal);
    printf("\nDiskon yang anda dapatkan : %.0f", diskon);
    printf("\nHarga akhir setelah diskon %.0f", total_nominal);
}


