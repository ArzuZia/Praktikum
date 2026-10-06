#include <stdio.h>

int main()
{

    char kar;

    do
    {   
        int tingkat, i, o, p;

        printf("Berapa tingkat : ");
        scanf("%d", &tingkat);

        for(i = 1; i <= tingkat; i++)
        {
            for(o = 1; o <= i; o++)
            {
                printf(" %d ", i);
            }
            printf("\n");
        }
        printf("Ulangi program ? (y/t) : ");
        scanf(" %c", &kar);
        while(getchar() != '\n');
    }
    while(kar != 't' && kar != 'T');
    printf("Program Selesai");
}