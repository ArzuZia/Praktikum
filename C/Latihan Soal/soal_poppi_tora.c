#include <stdio.h>

int main()
{
    int N, A, B, C, X, Y;

    printf("\nMasukkan Nilai N : ");
    scanf("%d", &N);
    printf("\nMasukkan Nilai A : ");
    scanf("%d", &A);
    printf("\nMasukkan Nilai B : ");
    scanf("%d", &B);
    printf("\nMasukkan Nilai C : ");
    scanf("%d", &C);

    X = (N % A) - B;
    Y = (N / C) - B;

    if(X > 0 && Y > 0)
    {
        printf("Poppi berada di hutan");
    }
    else if(X < 0 && Y > 0)
    {
        printf("Poppi berada di sungai");
    }
    else if(X < 0 && Y < 0)
    {
        printf("Poppi berada di Tambang");
    }
    else if(X > 0 && Y < 0)
    {
        printf("Poppi berada di kebun sawit");
    }
    else if(X == 0 && Y == 0)
    {
        printf("Ia bersama Masterpon");
    }
    else if(X == 0 || Y == 0)
    {
        printf("Perbatasan");
    }
}   