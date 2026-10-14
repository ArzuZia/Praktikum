#include <stdio.h>

int hitungC(int n);
int hitungS(int n);

int main()
{
    int n, hasilC, hasilS;

    printf("Masukkan Nilai N : ");
    scanf("%d", &n);

    hasilC = hitungC(n);
    hasilS = hitungS(n);

    printf("C(%d) = %d\n", n, hasilC);
    printf("S(%d) = %d\n", n, hasilS);

    return 0;
}

int hitungC(int n)
{
    int C = 1;
    for(int i = 1; i <= n; i++)
    {
        C = 2 * C + 1;
    }
    return C;
}

int hitungS(int n)
{
    int S = 0;
    for(int i = 1; i <= n; i++)
    {
        S = S + n - 1;
    }
    return S;
}