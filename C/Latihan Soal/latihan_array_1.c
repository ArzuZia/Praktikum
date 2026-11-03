#include <stdio.h>

int main()
{
    int data[5];
    int i, jumlah = 0 ;

    for(i = 0; i < 5; i++)
    {
        printf("Input nilai ke-%d : ", i+1);
        scanf("%d", &data[i]);
    }

    for(i = 0; i < 5; i++)
    {
        if(data[i] % 2 != 0)
        {
            jumlah++;
        }
    }
    
    printf("Jumlah bilangan ganjil : %d\n", jumlah);

    printf("Bilangan ganjil : ");
    for(i = 0; i < 5; i++)
    {
        if(data[i] % 2 != 0)
        {
            printf("%d ", data[i]);
        }
    }
    printf("\n");
}