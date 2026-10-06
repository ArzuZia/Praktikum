#include <stdio.h>

int main ()
{
    int nilai_angka;
    printf("Masukkan Angka 1 - 100 : ");
    scanf("%d", &nilai_angka);

    if ( nilai_angka >= 0 && nilai_angka <= 40 )
    {
        printf("Angka = E");
    }
    else if ( nilai_angka > 40 && nilai_angka <= 55 )
    {
        printf("Angka = D");
    }
    else if ( nilai_angka > 55 && nilai_angka <=60 )
    {
        printf("Angka = C");
    }
    else if ( nilai_angka > 60 && nilai_angka <= 80 )
    {
        printf("Angka = B");
    }
    else if ( nilai_angka > 80 && nilai_angka <= 100 )
    {
        printf("Angka = A");
    }
    else
    {
        printf("!!!ANGKA TIDAK VALID!!!");
    }

    return 0;
}


