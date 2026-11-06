#include <stdio.h>
#define MAX 15

void input(int *n, int nilai[]);
int findmax(int n, int nilai[]);

int main()
{
    int nilai[MAX];
    int n = 0, terbesar;

    input(&n, nilai);
    terbesar = findmax(n, nilai);

    printf("Nilai terbesar : %d\n", terbesar);
    
}

void input(int *n, int nilai[])
{
    int i;

    printf("Input berapa banyak data : ");
    scanf("%d", n);

    if(*n > MAX)
    {
        *n = MAX;
    }

    for(i = 0; i < *n; i++)
    {
        printf("Data ke-%d : ",i + 1);
        scanf("%d", &nilai[i]);
    }
}

int findmax(int n, int nilai[])
{
    int i, max;

    max = nilai[0];

    for(i = 0; i < n; i++)
    {
        if(nilai[i] > max)
        {
            max  = nilai[i];
        }
    }

    return max;  
}