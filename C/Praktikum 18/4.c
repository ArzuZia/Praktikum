#include <stdio.h>
#define MAX 10

int main()
{
    int data[MAX], i, max, n;

    printf("Berapa banyak data? : ");
    scanf("%d", &n);

    if(n > MAX)
    {
        printf("ERROR\n");
        return 1;
    }

    for(i = 0; i < n; i++)
    {
        printf("Data ke-%d : ", i + 1);
        scanf("%d", &data[i]);
    }

    max = data[0];

    for(i = 0; i < n - 1; i++)
    {
        if(data[i] > max)
        {
            max = data[i];
        }
    }

    printf("bilangan terbesar adalah : %d", data[i]);

    return 0;
}