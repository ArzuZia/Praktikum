#include <stdio.h>

int main()
{
    int n, m, i;
    
    printf("Masukkan nilai N : ");
    scanf("%d", &n);

    printf("Output : ");
        for( i = 1; i <= n; i++ )
        {
            m = 2 * i - 1;
            printf("%d ", m);
        }
}