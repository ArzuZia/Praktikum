#include <stdio.h>

int main()
{
    int angka, i, total = 0;

    printf("Input Angka : ");
    scanf("%d", &angka);

    printf("Output : ");
    for(i = 0; i < angka; i++)
    {
        total = total + i;
        printf(" %d", total);
    }   
}

