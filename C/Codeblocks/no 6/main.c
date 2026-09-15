#include <stdio.h>
#include <stdlib.h>

int main()
{
    int angka;
    char huruf;

    printf("Masukkan angka: ");
    scanf("%d", &angka);
    printf("Masukkan huruf: ");
    scanf(" %c", &huruf);
    printf("HASIL\n");
    printf("angka:%d\n",angka);
    printf("huruf:%c\n",huruf);

}
