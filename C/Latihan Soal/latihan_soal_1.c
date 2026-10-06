#include <stdio.h>

int main()
{
    char kar;
    float gaji = 0, jam_kerja, jam_lembur, uang_makan = 0, uang_lembur = 0, total_gaji;

    printf("Golongan Anda (A-C) : ");
    scanf(" %c", &kar);

    printf("Jam kerja anda : ");
    scanf("%f", &jam_kerja);

    if(kar == 'A' || kar == 'a')
    {
        gaji = 1000000;
    }
    else if(kar == 'B' || kar == 'b')
    {
        gaji = 1500000;
    }
    else if(kar == 'C' || kar == 'c')
    {
        gaji = 2000000;
    }

    if(jam_kerja >= 40)
    {
        jam_lembur = jam_kerja - 40;
        uang_lembur = jam_lembur * 50000;
    }

    if(jam_kerja > 50)
    {
        if(kar == 'A' || kar == 'B' || kar == 'a' || kar == 'b')
        {
            uang_makan = 100000;
        }
    }
    
    total_gaji = gaji + uang_lembur + uang_makan;

    printf("\nGaji Pokok  : %.2f", gaji);
    printf("\nUang lembur : %.2f", uang_lembur);
    printf("\nUang Makan  : %.2f", uang_makan);
    printf("\nTotal gaji  : %.2f", total_gaji);
}