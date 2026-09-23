#include <stdio.h>

int main()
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
}