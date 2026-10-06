#include <stdio.h>

int main()
{
    int angka, i, prima = 1;
    printf("Masukkan angka : ");
    scanf("%d", &angka);

    if( angka <= 1 )
    {
        prima = 0;
    }
    else
    {
        for( i = 2 ; i < angka; i++)
        {
            if ( angka % i == 0 )
            {
                prima = 0;
                break;
            }
        }
    }
    
    printf("Output : ");
    if(prima == 1)
    {
        printf(" %d adalah angka prima\n", angka);
    }
    else
    {
        printf(" %d adalah bukan angka prima\n", angka);
    }
}

