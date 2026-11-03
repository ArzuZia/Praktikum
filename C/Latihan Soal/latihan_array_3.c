#include <stdio.h>
#define MAKS 10

int main()
{
    int data1[MAKS], data2[MAKS], i, n, data = 1;// 1 = benar ; 0 = salah

    printf("Ingin input berapa data? : ");
    scanf("%d", &n);

    printf("Data ke 1\n");
    for(i = 0; i < n; i++)
    {
        printf("Input data ke-%d : ",i + 1);
        scanf("%d", &data1[i]);
    }

    printf("\n");

    printf("Data ke 2\n");
    for(i = 0; i < n; i++)
    {
        printf("Input data ke-%d : ",i + 1);
        scanf("%d", &data2[i]);
    }

    for(i = 0; i < n; i++)
    {
        if(data1[i] != data2[i])
        {
            data = 0;
            break;
        }
    }    

    printf("\n");

    if(data == 1)
    {
        printf("Data identik\n");
    }
    else
    {
        printf("Data berbeda\n");
    }

    return 0;
}