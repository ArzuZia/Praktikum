#include <stdio.h>

int main()
{
    int jam_masuk, menit_masuk, jam_keluar, menit_keluar, durasi_jam, durasi_menit, total_masuk, total_keluar, selisih_menit;

    printf("Waktu masuk (Jam Menit) : ");
    scanf("%d %d", &jam_masuk, &menit_masuk);
    printf("Waktu keluar (Jam Menit) : ");
    scanf("%d %d", &jam_keluar, &menit_keluar);

    total_masuk = (jam_masuk * 60) + menit_masuk;
    total_keluar = (jam_keluar * 60) + menit_keluar;

    selisih_menit = total_keluar - total_masuk;

    durasi_jam = selisih_menit / 60;
    durasi_menit = selisih_menit % 60;

    printf("Durasi parkir %02d:%02d\n", durasi_jam, durasi_menit);

    return 0;
}