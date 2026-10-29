#include <stdio.h>

int main()
{
    int data[5];
    int i;

    for(i = 0; i < 5; i++)
    {
        printf("Input data[%d] : ", i);
        scanf("%d", &data[i]);
    }

    for(i = 0; i < 5; i++)
    {
        printf("data[%d] = %d \n", i, data[i]);
    }
}