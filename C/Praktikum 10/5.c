#include <stdio.h>

int main()
{
    char karakter;
    int jumlah_karakter = 0, jumlah_spasi = 0;

    printf("Ketik sebuah kalimat : ");
    karakter = getchar();

    while(karakter != '\n')
    {
        jumlah_karakter++;

        if(karakter == ' ')
        {
            jumlah_spasi++;
        }

        karakter = getchar();
    }

    printf("Jumlah Karakter : %d\n", jumlah_karakter);
    printf("Jumlah Spasi : %d\n", jumlah_spasi);

}

