#include <stdio.h>

int main()
{
    char kar;

    do
    {
        int number, i;

        printf("Input Angka : ");
        scanf("%d", &number);

        for(i = 1; i <= number; i++)
        {
            if(i > 100 || i > number )
            {
                break;
            }
            if(i % 2 == 0 )
            {
                continue;
            }
            if(i % 7 == 0 || i % 11 == 0)
            {
                continue;
            }
            printf(" %d ", i);
        }
        printf("\nUlangi Progran ? (y/t) : ");
        scanf(" %c", &kar);

        while(getchar() != '\n');
    }
    while(kar != 't'  && kar  != 'T');
    printf("Program Selesai");
}