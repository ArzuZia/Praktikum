#include <stdio.h>

int main()
{
    int bil, total = 0, i;

    printf("Input angka : ");
    scanf("%d", &bil);

    printf("Output : ");

    for(i = bil; i >= 1; i--)
    {
        total = total + i;

        if( i == 1)
        {
            printf("%d = ", i);
        }
        else
        {
            printf("%d + ", i);
        }
    }

    printf("%d \n", total);
}

