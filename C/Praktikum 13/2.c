#include <stdio.h>

void triangular(int n);

int main()
{
    int n;

    printf("Masukkan nilai N : ");
    scanf("%d", &n);

    triangular(n);

}

void triangular(int n)
{
    int hasil;
    for(int i = 1;i <= n; i++)
    {
        hasil = hasil + i;
    }
    printf("Triangular dari %d adalah %d ", n, hasil);
}