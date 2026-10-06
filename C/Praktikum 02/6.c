#include <stdio.h>

int main()
{
    int number;
    char kar;

    printf("Input Angka : ");
    scanf("%d", &number);
    printf("Input Huruf : ");
    scanf(" %c", &kar);

    printf("Hasil : %d \n", number);
    printf("Hasil : %c", kar);
}