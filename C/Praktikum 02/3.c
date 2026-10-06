#include <stdio.h>

int main()
{
    int number1, number2, result;
    
    printf("\nInput Angka ke-1 : ");
    scanf("%d", &number1);
    printf("Input Angka ke-2 : ");
    scanf("%d", &number2);

    result = number1 + number2;
    printf("Hasil Penjumlahan : %d ", result);
}