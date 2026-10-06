#include <stdio.h>

int main()
{
    int n, i, total = 0;

    printf("Input : ");
    scanf("%d", &n);

    for(i = 1; i <= n; i++)
    {
        if(i % 2 == 0)
        {
            continue;
        }

        if(i % 7 == 0 || i % 11 == 0)
        {
            continue;
        }

        total = total + i;

        if(total >= 100)
        {
            printf(" %d ", i);
            break;
        }
        else if(total <= 100)
        {
            printf(" %d ", i);
        }
    }
    printf("\nTotal Penjumlahan : %d ", total);
}