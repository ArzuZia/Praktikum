#include <stdio.h>

int main()
{
    int number = 1, urutan = 1, total_number = 0;

    while(number!=0)
    {
        printf("Input Angka Ke-%d : ", urutan);
        scanf("%d", &number);

        total_number = total_number + number;

        urutan++;
    }
    
    printf("Hasil Penjumlahan : %d ", total_number);
}