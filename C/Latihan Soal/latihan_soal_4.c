#include <stdio.h>

int main()
{
    char kar = 'P';
    int number = 1, baris, kolom, i, o;

    printf("Jumlah baris : ");
    scanf("%d", &baris);

    printf("Jumlah kolom : ");
    scanf("%d", &kolom);

    for(i = 1; i <= baris; i++)
    {
        for(o = 1; o <= kolom; o++)
        {
            if(i == 1 || i == baris || o == 1 || o == kolom)
            {
                printf("%4c", kar);
            }
            else
            {
                printf("%4d", number);
                number++;
            }
        }
        printf("\n");
    }
}