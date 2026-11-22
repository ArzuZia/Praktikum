#include <stdio.h>

int main()
{
    int m,n,r;

    printf("Input nilai m : ");
    scanf("%d", &m);

    printf("Input nilai n : ");
    scanf("%d", &n);

    while(n != 0)
    {
        r = m % n;
        m = n;
        n = r;
    }

    printf("FPB dari kedua bilangan adalah %d\n", m);

    return 0;
}