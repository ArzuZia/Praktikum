#include <stdio.h>

int main()
{
    float uang_dolar, uang_rupiah;
    printf("Masukkan Nominal $ : ");
    scanf("%f", &uang_dolar);

    uang_rupiah = uang_dolar * 11090;
    printf("Nominal dalam rupiah: %.2f\n", uang_rupiah);
    return 0;
}
