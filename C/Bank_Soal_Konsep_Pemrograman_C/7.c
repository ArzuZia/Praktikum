#include <stdio.h>

void tabel();

int main()
{
    int tanggal, bulan, tahun, hari, kabisat = 0, total_hari = 0;

    tabel();
    printf("Masukkan Tanggal Bulan Tahun dan hari : ");
    scanf("%d %d %d %d", &tanggal, &bulan, &tahun, &hari);

    if(tahun % 400 == 0)
    {
        kabisat = 1;
    }
    else if(tahun % 100 == 0)
    {
        kabisat = 0;
    }
    else if(tahun % 4 == 0)
    {
        kabisat = 1;
    }
    else
    {
        kabisat = 0;
    }

    if(bulan > 12 || bulan < 1 || hari < 1 || hari > 7)
    {
        printf("Tidak berada dikalender\n");
        return 0;
    }

    int max_hari;
    if(bulan == 2)
    {
        max_hari = (kabisat == 1) ? 29 : 28;
    }
    else if(bulan == 4 || bulan == 6 || bulan == 9 || bulan == 11)
    {
        max_hari = 30;
    }
    else
    {
        max_hari = 31;
    }

    if( tanggal < 1 || tanggal > max_hari)
    {
        printf("Tanggal Tidak Valid");
        return 0;
    }

    switch (bulan - 1)
    {
        case 11: total_hari = total_hari + 30; // november
        case 10: total_hari = total_hari + 31; // oktober
        case 9: total_hari = total_hari + 30; // september
        case 8: total_hari = total_hari + 31; // agustus
        case 7: total_hari = total_hari + 31; // juli
        case 6: total_hari = total_hari + 30; // juni
        case 5: total_hari = total_hari + 31; // mei
        case 4: total_hari = total_hari + 30; // april
        case 3: total_hari = total_hari + 31; // maret
        case 2: if(kabisat == 1) total_hari = total_hari + 29; // februari
                else total_hari = total_hari + 28; // februari
        case 1: total_hari = total_hari + 31; // januari
    }

    total_hari = total_hari + tanggal;

    char cari_hari = (hari + total_hari - 1) % 7;

    printf("Hari ke-%d dalam tahun %d, jatuh pada hari ", total_hari, tahun);
    switch (cari_hari)
    {
        case 1: printf("Senin\n");
            break;
        case 2: printf("Selasa\n");
            break;
        case 3: printf("Rabu\n");
            break;
        case 4: printf("Kamis\n");
            break;
        case 5: printf("Jumat\n");
            break;
        case 6: printf("Sabtu\n");
            break;
        case 0: printf("Minggu\n");
            break;
    }

    return 0;

}

void tabel()
{
    printf("+----------+---+\n");
    printf("|%-10s|%3s|\n", "Hari", "No");
    printf("|----------+---+\n");
    printf("|%-10s|%3s|\n", "Senin", "1");
    printf("|%-10s|%3s|\n", "Selasa", "2");
    printf("|%-10s|%3s|\n", "Rabu", "3");
    printf("|%-10s|%3s|\n", "Kamis", "4");
    printf("|%-10s|%3s|\n", "Jumat", "5");
    printf("|%-10s|%3s|\n", "Sabtu", "6");
    printf("|%-10s|%3s|\n", "Minggu", "7");
    printf("|----------+---+\n");
}