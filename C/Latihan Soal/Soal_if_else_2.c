#include <stdio.h>

int main()
{
    float totalbelanja, totalbayar, diskon = 0.0f;
    char member;
    printf("\nMasukkan nominal belanja anda : ");
    scanf("%f", &totalbelanja);
    printf("\nApakah anda member Y/N : ");
    scanf(" %c", &member);

    if ( member == 'Y' || member == 'y' )
    {
        printf("Status : member");
        
            if ( totalbelanja >= 500000 )
            {
                printf("\nAnda mendapatkan diskon 20%%!!!");
                diskon = totalbelanja * 0.20;
            }
                
            else if ( totalbelanja < 500000 && totalbelanja >= 200000 )
            {
                printf("\nAnda mendapatkan diskon 10%%");
                diskon = totalbelanja * 0.10;
            }
            
            else
            {
                printf("\nAnda mendapat diskon 5%%");
                diskon = totalbelanja * 0.05;
            }
            
    }
    else
    {
        if (totalbelanja > 500000)
        {
            printf("\nAnda mendapat diskon 5%");
            diskon = totalbelanja * 0.05;
        }
        else
        {
            printf("\nAnda tidak mendapatkan diskon");
            diskon = 0.0f;
        }
            
    }
        totalbayar = totalbelanja - diskon;
        printf("\nTotal yang harus anda bayar : %.2f", totalbayar);
}