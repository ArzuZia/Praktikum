#include <stdio.h>

int main()
{
    int data[5];
    int i;
    float jumlah = 0, mean;

    for(i = 0; i < 5; i++)
    {
        printf("Input nilai ke-%d : ",i + 1);
        scanf("%d", &data[i]);

        jumlah = jumlah + data[i];
    }

    mean = jumlah / 5;
    
    printf("Rata - rata nilai : %.1f\n", mean);

    printf("Nilai diatas rata : ");
    for(i = 0; i < 5; i++)
    {
        if(data[i] > mean)
        {
            printf("%d ", data[i]);
        }
    }
    printf("\n");

    return 0;
}