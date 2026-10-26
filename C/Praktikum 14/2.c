#include <stdio.h>

long int faktorial(int);

int main()
{
    int bil;

    printf("Input angka : ");
    scanf("%d", &bil);

    printf("faktorial dari %d adalah %ld \n", bil, faktorial(bil));
}

long int faktorial(int n)
{
    long int hasil = 1;

    for(int i = 1; i <= n; i++)
    {
        hasil = hasil * i;
    }
    
    return hasil;
}