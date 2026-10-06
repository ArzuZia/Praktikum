#include <stdio.h>

int main()
{
    int price, i;
    float diskon, total = 0, diskon_price = 0;

    for(i = 1; i <= 5; i++)
    {
        printf("Masukkan Harga Barang ke-%d : ", i);
        scanf("%d", &price);

        if(price >= 100000)
        {
            diskon = price - ( price * 0.10 );
        }
        else if( price >= 50000 )
        {
            diskon = price - ( price * 0.05 );
        }
        else
        {
            diskon = price;
        }

        total = total + price;
        diskon_price = diskon_price + diskon;
    }

    printf("Harga Awal : %.2f \n", total);
    printf("Harga Setelah Diskon : %.2f \n", diskon_price);
}