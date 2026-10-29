#include <stdio.h>

int perbandingan(int, int);

int main()
{
    int angka1, angka2;
    printf("Input angka (2 angka kasih spasi) : ");
    scanf("%d %d", &angka1, &angka2);

    printf("Angka terbesar : %d \n", perbandingan(angka1, angka2));
}

int perbandingan(int a, int b)
{
    if(a > b)
    {
        return a;
    }
    else
    {
        return b;
    }
}