#include <stdio.h>

int main()

{

    int umur,nilaikesehatan;
    printf("\nMasukkan umur anda : ");
    scanf("%d", &umur);


    if ( umur >= 17 )
        {
            printf("Anda berhak membuat sim\n\n");
            {
                printf("\nMasukkan nilai kesehatan anda : ");
                scanf("%d", &nilaikesehatan);

                if ( nilaikesehatan == 1)
                printf("Anda dapat membuat sim");
                else
                printf("Anda tidak dapat membuat sim");
            }
        }
    else
    {
        printf("Anda tidak bisa membuat sim");
    }

}