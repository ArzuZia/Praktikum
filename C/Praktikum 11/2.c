#include <stdio.h>

int main()
{
    int number, i;

    printf("Masukkan Angka : ");
    scanf("%d", &number);

    for(i = 1; i <= number; i += 2)
    {
        if(i % 3 == 0) continue;
        printf("%d ", i);
    }
    printf("\nSelesai");
    return 0;
}