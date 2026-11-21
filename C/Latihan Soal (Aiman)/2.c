#include <stdio.h>

int main()
{
    float j, k, wd;
    int menit, wf;

    printf("input Jarak (Km) : ");
    scanf("%f", &j);
    printf("Input Kecepatan : ");
    scanf("%f", &k);

    wd = j / k;
    wf = (int)wd;
    menit = (wd - wf) * 60 + 0.5;

    printf("Waktu (Jam) : %.2f Jam\n", wd);
    printf("Waktu (Jam dan Menit) : %d Jam %d Menit\n", wf, menit);
}