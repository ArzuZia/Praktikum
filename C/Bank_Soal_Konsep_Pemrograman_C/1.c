#include <stdio.h>

int main()
{
    long int biaya, total = 0;

    printf("Input total belanja : ");
    scanf("%ld", &biaya);

    total = ((biaya + 250) / 500) * 500;

    printf("Pembulatan biaya : %ld", total);

    return 0;
}