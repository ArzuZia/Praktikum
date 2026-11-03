#include <stdio.h>
#define MAKS 15

int main()
{
    int data[MAKS], i, n, j, max, min;

    printf("Input berapa data ? : ");
    scanf("%d", &n);

    for(i = 0; i < n; i++)
    {
        printf("Data ke-%d : ", i + 1);
        scanf("%d", &data[i]);
    }
    
    printf("Data sebelum disorting : ");
    for(i = 0; i < n; i++)
    {
        printf("%d ", data[i]);
    }

    printf("\n");

    max = data[0];

    for(i = 0; i < n - 1; i++)
    {
        
    }

    printf("Data sesudah disorting : ");
    for(i = 0; i < n; i++)
    {
        printf("%d ", data[i]);
    }
    
    return 0;
}