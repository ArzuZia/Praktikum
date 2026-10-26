#include <stdio.h>

int prima(int);

int main()
{
    int bil;

    printf("Input bilangan : ");
    scanf("%d", &bil);

    if(prima(bil) == 0)
    {
        printf("%d bukanlah bilangan prima\n", bil);
    }
    else
    {
        printf("%d merupakan bilangan prima\n", bil);
    }

}

int prima(int n)
{
    if(n <= 1)
    {
        return 0;
    }
    
    for(int i = 2; i * i <= n; i++)
    {
        if(n % i == 0)
        {
            return 0;
        }
    }

    return 1;
}