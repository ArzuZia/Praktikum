#include <stdio.h>

int main()
{
    int bil, hasil = 0;
    char hrf;

    printf("Masukkan sebuah huruf (ASCII) dan angka : ");
    scanf(" %c %d", &hrf, &bil);

    hasil = ((hrf - 65) + bil) % 26 + 97;

    printf("Hasil pengeseran : %c\n", hasil);

    return 0;
}