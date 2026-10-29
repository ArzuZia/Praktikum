#include <stdio.h>

long int faktorial(int);
long int permutasi(int , int);
long int kombinasi(int , int);

int main()
{
    int n, r;
    printf("Input n dan r : ");
    scanf("%d %d", &n, &r);

    printf("hasil permutasi : %ld\n", permutasi(n, r));
    printf("Hasil kombinasi : %ld\n", kombinasi(n, r));
    
    return 0;
}

long int faktorial(int n)
{
    long int hasil = 1;
    for(int i = n; i >= 1; i--)
    {
        hasil = hasil * i;
    }
    return hasil;
}

long int permutasi(int n, int r)
{
    long int pembilang = faktorial(n);
    long int penyebut = faktorial(n - r);
    return pembilang / penyebut;
}

long int kombinasi(int n, int r)
{
    long int pembilang = faktorial(n);
    long int penyebut = faktorial(r) * faktorial (n - r);
    return pembilang / penyebut;
}