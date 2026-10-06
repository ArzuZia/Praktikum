#include <stdio.h>

int main()
{
    char huruf = 'y';
    int angka = 0, urutan = 1, total_angka = 0, min, max, jumlah_data;
    float rata_rata;

    while(huruf == 'y')
    {
        printf("Input angka ke-%d : ", urutan);
        scanf(" %d", &angka);

        total_angka = total_angka + angka;

        printf("Apakah anda ingin menambah bilangan (y/t) ? : ");
        scanf(" %c", &huruf);

        if(urutan == 1)
        {
            max = angka;
            min = angka;
        }
        else
        {
            if(angka > max)
            {
                max = angka;
            }
            if(angka < min)
            {
                min = angka;
            }
        }

        jumlah_data = urutan;
        rata_rata = total_angka / jumlah_data;

        urutan++;
    }

    printf("Hasil penjumlahan : %d\n", total_angka);
    printf("Rata - rata : %.2f\n", rata_rata);
    printf("Angka Max : %d\n", max);
    printf("Angka Min : %d\n", min);
}

