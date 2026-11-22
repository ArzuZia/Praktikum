#include <stdio.h>

int main()
{
    int i, max;

    printf("Input batas bilangan : ");
    scanf("%d", &max);

    for(i = 1; i <= max; i++)
    {
        if(i % 4 == 0)
        {
            continue;
        }
        if(i % 3 == 0 && i % 7 == 0)
        {
            break;
        }
        printf("%d ", i);
    }
}