#include <stdio.h>

int main()
{
    int i;

    for(i = 0; i <= 20; i++)
    {
        printf("%3d", i);

        if(i % 5 == 0)
        {
            printf("\n");
        }
        else
        {
            printf(" ");
        }
    }
}