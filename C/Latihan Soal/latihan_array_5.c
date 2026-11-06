#include <stdio.h>
#define MAX 20

void input(int nilai[], int *n);
float mean(int nilai[], int n);
int jumlah(int nilai[], int n, float mean);

int main()
{
    int nilai[MAX], n = 0;
    float rata;
    int total;

    input(nilai, &n);
    rata = mean(nilai, n);
    total = jumlah(nilai, n, rata);
    printf("Rata - rata data tersebut : %.1f\n", rata);
    printf("Jumlah data yang diatas rata - rata : %d\n", total);

    return 0;
}

void input(int nilai[], int *n)
{
    int i;

    printf("Input berapa banyak data : ");
    scanf("%d", n);

    for(i = 0; i < *n; i++)
    {
        printf("Data ke-%d : ", i + 1);
        scanf("%d", &nilai[i]);
    }
}

float mean(int nilai[], int n)
{
    int i, jumlah = 0;

    for(i = 0; i < n; i++)
    {
        jumlah = jumlah + nilai[i];
    }

    return (float)jumlah / n;
}

int jumlah(int nilai[], int n, float mean)
{
    int i, data = 0;

    for(i = 0; i < n; i++)
    {
        if(nilai[i] > mean)
        {
            data = data + 1;
        }
    }
    return data;
}