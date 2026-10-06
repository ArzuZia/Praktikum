#include <stdio.h>
#include <stdlib.h>

int main()
{
    int tingkat, i ,o;

    printf("Berapa tingkat : ");
    scanf("%d", &tingkat);

    for(i = 1; i <= tingkat ; i++)
    {
        for(o = 1; o <= i; o++)
            {
                    printf("%4d", i*o);
            }
        printf("\n");
    }

}