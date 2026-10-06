#include <stdio.h>

int main()
{
    int i = 1, jam, nilai, total_nilai = 0, total_jam = 0;
    char huruf;
    float ips;

    for(;i <= 5; i++)
    {
        printf("Nilai Mata Kuliah %d : ", i);
        scanf(" %c", &huruf);

        printf("Jumlah Jam : ");
        scanf(" %d", &jam);

        switch (huruf)
        {
            case 'A':
            case 'a':
                nilai = 4;
                break;
            case 'B':
            case 'b':
                nilai = 3;
                break;
            case 'C':
            case 'c':
                nilai = 2;
                break;
            case 'D':
            case 'd':
                nilai = 1;
                break;
            case 'E':
            case 'e':
                nilai = 0;
                break;
            default:
                nilai = 0;
                printf("NILAI TIDAK VALID\n");
                break;
        }

        total_nilai = total_nilai + (nilai * jam);
        total_jam = total_jam + jam;

    }

    ips = total_nilai/total_jam;

    printf("Indeks Prestasi Semester : %.2f\n", ips);
}

