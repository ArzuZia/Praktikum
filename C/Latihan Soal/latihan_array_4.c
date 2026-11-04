#include <stdio.h>
#define MAKS 15

int main()
{
    int data[MAKS], i, n, j, temp;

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

    for(i = 0; i < n - 1; i++)
    {
        for(j = 0; j < n - i - 1; j++)
        {
            if(data[j] < data[j + 1])
            {
                temp = data[j];
                data[j] = data[j + 1];
                data[j + 1] = temp;
            }
        }
    }

    printf("Data sesudah disorting : ");
    for(i = 0; i < n; i++)
    {
        printf("%d ", data[i]);
    }
    
    return 0;
}