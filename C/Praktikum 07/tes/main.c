#include <stdio.h>

int main()
{
    float totalbelanja,totalbayar;
    char member;
    printf("\nMasukkan nominal belanja anda : ");
    scanf("%f", &totalbelanja);
    printf("Apakah anda member Y/N : ");
    scanf("%c", &member);

    if ( member == 'Y' )
    {
        printf("Anda mendapatkan diskon\n\n");
        {
            if ( totalbelanja >= 5000000 )
            {
                printf("Anda mendapatkan diskon 20%");
                totalbayar = totalbelanja * 0.20;
                printf("Total yang harus dibayar : %.0f", totalbayar);
            }

            else if ( totalbelanja < 500000 && totalbelanja >= 200000 )
            {
                printf("Anda mendapatkan diskon 10%");
                totalbayar = totalbelanja * 0.10;
                printf("Total yang harus dibayar : %.0f", totalbayar);
            }

            else
            {
                printf("Anda mendapat diskon %5");
                totalbayar = totalbelanja * 0.05;
                printf("Total yang harus anda bayar : %.0f", totalbayar);
            }

        }
    }
    else
    {
        if (totalbelanja > 500000)
        {
            printf("Anda mendapat diskon %5");
            totalbayar = totalbelanja * 0.05;
            printf("Total yang harus anda bayar : %.0f", totalbayar);
        }
        else
            printf("Anda tidak mendapatkan diskon");
            totalbayar = totalbelanja;
            printf("Total yang harus anda bayar : %.0f", totalbayar);
    }
}


