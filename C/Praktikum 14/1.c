#include <stdio.h>

int ganjil(int);

int main()
{
    int angka;

    printf("Input angka : ");
    scanf("%d", &angka);

    if (ganjil(angka) == 0)
    {
        printf("%d merupakan angka genap\n", angka);
    }
    else
    {
        printf("%d merupakan angka ganjil\n", angka);
    }
}

int ganjil(int n)
{
    if (n % 2 == 0)
    {
        return 0;
    }
    else
    {
        return 1;
    }
}