#include <stdio.h>

int main()
{
    char kar;

    do
    {
        int number, i;

        printf("Masukkan Angka : ");
        scanf("%d", &number);

        for(i = 1; i <= number; i += 2)
        {
            if(i % 3 == 0) continue;
            printf("%d ", i);
        }
        printf("\n");

        printf("Ulangi program ? (y/t) : ");
        scanf(" %c", &kar);
        
        while(getchar() != '\n');
    }
    while(kar != 't' && kar != 'T');
    printf("Program Selesai");
}