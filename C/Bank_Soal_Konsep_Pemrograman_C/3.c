#include <stdio.h>

int main()
{
    int jam1, menit1, jam2, menit2, waktu1, waktu2, total, jam = 0, menit = 0, sisa, blok;

    printf("Masukkan waktu mulai : ");
    scanf("%d %d", &jam1, &menit1);

    printf("Input waktu selesai : ");
    scanf("%d %d", &jam2, &menit2);

    waktu1 = (jam1 * 60) + menit1;
    waktu2 = (jam2 * 60) + menit2;

    total = ((waktu2 - waktu1) + 1440) % 1440;

    jam = total / 60;
    menit = total % 60;
    blok = total / 15;
    sisa = total % 15;

    printf("Total waktu adalah %d %d(%d blok 15 menit, sisa %d menit)", jam, menit, blok, sisa);
}