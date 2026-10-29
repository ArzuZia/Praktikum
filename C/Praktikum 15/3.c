#include  <stdio.h>

void tambah(int *a, int *b);

int main()
{
    int bil1, bil2;

    printf("Input 2 angka : ");
    scanf("%d %d", &bil1, &bil2);

    tambah(&bil1, &bil2);

    printf("Hasil pertambahan : %d %d \n", bil1, bil2);

    return 0;
}

void tambah(int *a, int *b)
{
    *a = *a + 2;
    *b = *b + 2;
}