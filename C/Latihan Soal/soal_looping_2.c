#include <stdio.h>

int main()
{
    int number, i, hasil = 1;

    printf("Masukkan Angka : ");
    scanf("%d", &number);

    for(i = number; i > 0; i--)
    {
        hasil = hasil * i;

        if( i == 1)
        {
            printf(" %d = ", i);
        }
        else
        {
            printf(" %d * ", i);
        }
    }

    printf(" %d", hasil);
}