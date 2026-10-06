#include <stdio.h>

int main()
{
    int bil1, bil2;
    float hasil;
    printf("Masukkkan bilangan pertama : ");
    scanf("%d", &bil1);
    printf("Masukkan bilangan kedua : ");
    scanf("%d", &bil2);

    if (bil2 == 0)
    {
        printf("Error : division by zero");
    }
    else
    {
        hasil = bil1 / bil2;
        printf("Hasil bagi : %.2f", hasil);
    }
}


