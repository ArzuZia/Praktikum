#include <stdio.h>

int main()
{
    int n, i;

    printf("Input N : ");
    scanf("%d", &n);

    printf("Output : ");
    for( i = n; i >= 2; i-- )
    {
        if( i % 2 == 0)
        {
            printf(" %d", i);
        }
    }
    
}