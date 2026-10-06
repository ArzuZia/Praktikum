#include <stdio.h>

int main()
{
    float  Gaji, Tunjangan_pasangan, Tunjangan_anak, THR, Pajak, Bantuan_Transport, Polis_asuransi;
    int Jumlah_anak, Masa_kerja,  Jumlah_masuk, Total_Pendapatan;

    printf("Masukkan Gaji Bulanan Anda : ");
    scanf("%f", &Gaji);

    printf("Masukkan Jumlah Anak : ");
    scanf("%d", &Jumlah_anak);

    printf("Masukkan Lama Kerja Anda : ");
    scanf("%d", &Masa_kerja);

    printf("Masukkan Jumlah Hari Masuk Kerja : ");
    scanf("%d", &Jumlah_masuk);

    Tunjangan_pasangan = Gaji * 0.10;
    Tunjangan_anak = Gaji * 0.05;
    THR = 5000 * Masa_kerja;
    Bantuan_Transport = 3000 * Jumlah_masuk;
    Polis_asuransi = 20000;  //Pengeluaran

    Pajak = 0.15 * (Gaji = Tunjangan_pasangan + Tunjangan_anak); //Pengeluaran
    Total_Pendapatan = Gaji + Tunjangan_anak + Tunjangan_pasangan + THR + Bantuan_Transport - Polis_asuransi + Pajak;
    printf("Total Pendapatan : %.2f\n", Total_Pendapatan);

    return 0;
}


