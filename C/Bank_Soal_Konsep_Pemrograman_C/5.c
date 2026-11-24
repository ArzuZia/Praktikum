#include <stdio.h>

int main()
{
    int a, b, c, d, temp;

    printf("Input titik (A, B, C, D) : ");
    scanf("%d %d %d %d", &a, &b, &c, &d);

    if(a > b)
    {
        temp = a;
        a = b;
        b = temp;
    }

    if(c > d)
    {
        temp = c;
        c = d;
        d = temp;
    }

    if(b < c || d < a)
    {
        printf("Tidak memiliki titik singgung\n");
    }
    else if(b == c)
    {
        printf("Bersentuhan di titik %d\n", c);
    }
    else if(d == a)
    {
        printf("Bersinggungan di titik %d", d);
    }
    else if(c >= a && d <= b || a >= c && b <= d)
    {
        printf("MEMUAT\n");
    }
    else
    {
        int kiri, kanan, hasil;

        if(a > c)
            kiri = a;
        else
            kiri = c;

        if(b > d)
            kanan = b;
        else
            kanan = d;

        hasil = kanan - kiri;
        printf("BERIRISAN SEBAGIAN pada [%d, %d], panjang = %d\n", c, b, hasil);
    }

    return 0;

}