#include <stdio.h>

int main()
{
    char kar;

    do
    {
        int number, max, min, i,nilai, urutan = 1, total = 0 ;
        float mean;

        printf("Ada berapa banyak nilai : ");
        scanf("%d", &number);

        for(i = 1; i <= number; i++)
        {
            printf("Masukkan nilai ke-%d : ", urutan);
            scanf("%d", &nilai);

            total = total + nilai;

            if(urutan == 1)
            {
                min = nilai;
                max = nilai;
            }
            else
            {
                if(nilai < min)
                {
                    min = nilai;
                }
                if(nilai > max)
                {
                    max = nilai;
                }
            }
            urutan++;

        }
        mean = total / number;

        printf("\nNilai min       : %d ", min);
        printf("\nNilai max       : %d ", max);
        printf("\nNilai rata-rata : %.2f", mean);

        printf("\napakah anda ingin mengulangi program? (y/t) : ");
        scanf(" %c", &kar);
        while(getchar() != '\n');
    }
    while(kar != 't' && kar != 'T');
    printf("Program Selesai");
}