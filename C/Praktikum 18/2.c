#include <stdio.h>

int main()
{
    int baris;
    long int a = 0, b = 1, c;

    printf("Berapa banyak baris : ");
    scanf("%d", &baris);

    printf("Deret Fibo : ");
    for(int i = 1; i <= baris; i++)
    {
        printf(" %ld ", a);
        c = a + b;
        a = b;
        b = c;
    }
    printf("\n");
}