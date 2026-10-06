#include  <stdio.h>

int main()
{
    int baris, kolom, number = 1, i, o;
    char kar = '*', huruf = 'X';

    printf("Input Baris : ");
    scanf("%d", &baris);

    printf("Input Kolom : ");
    scanf("%d", &kolom);

    for(i = 1; i <= baris ; i++)
    {
        for(o = 1; o <= kolom; o++)
        {
            if(i == 1 || i == baris || o == 1 || o == kolom)
            {
                printf("%4c", kar);
            }
            else if(i == o || i + o == kolom + 1 )
            {
                printf("%4c", huruf);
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