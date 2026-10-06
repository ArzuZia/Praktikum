#include <stdio.h>

int main()
{
    int digit, total = 0, bil;

    printf("Masukkan Angka : ");
    scanf("%d", &bil);

    printf("Hasil penjumlahan ");
    while(bil > 0)
    {
            digit = bil % 10;
            total = total + digit;
            bil = bil / 10;

            if(bil > 0)
            {
                printf("%d + ", digit);
            }
            else
            {
                printf("%d = ", digit);
            }
    }

    printf("%d\n", total);
}

