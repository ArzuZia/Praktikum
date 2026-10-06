#include <stdio.h>

int main()
{
    float number1 = 50, number2, result;
    
    printf("Input Angka : ");
    scanf("%f", &number2);

    result = number1 * number2;
    printf("Hasil perkalian : %.2f", result);
}