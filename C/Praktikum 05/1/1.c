#include <stdio.h>

int main()

{
    int angka;
    printf("Masukkkan Angka : ");
    scanf("%i", &angka);

    if (angka > 0)
        {
            printf("Angka %i bernilai positif", angka);
        }
        else if (angka < 0)
                {
                    printf("Angka %i bernilai negatif", angka);
                }
        else
                {
                    printf("Angka %i bernilai 0", angka);
                }
}


