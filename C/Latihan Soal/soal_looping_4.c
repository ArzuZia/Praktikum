#include <stdio.h>

int main()
{
    int number, i;
    printf("Input angka : ");
    scanf("%d", &number);

    for( i = 1; i <= number; i++)
    {
        if(i % 2 == 0)
        {
            printf(" - %d ", i);
        }
        else if( i == 1)
        {
            printf("%d", i);
        }
        else
        {
            printf(" + %d", i);
        }
    }
}