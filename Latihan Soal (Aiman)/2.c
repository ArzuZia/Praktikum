#include <stdio.h>

int main()
{
    float j, k, wd, wf;

    printf("input Jarak (Km) : ");
    scanf("%f", &j);
    printf("Input Kecepatan : ");
    scanf("%f", &k);

    wd = j / k;
    wf = j / k;

    printf("Waktu (Jam) : %.2f Jam\n", wd);
    printf("Waktu (Jam dan Menit) : %.2f Jam %.2f Menit", wf, wf);
}