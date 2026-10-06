#include <stdio.h>

int main()
{
    int uang_rupiah_bulat;
    printf("Masukkan Nominal : ");
    scanf("%d", &uang_rupiah_bulat);
    printf("Nominal yang tersimpan : Rp%d\n", uang_rupiah_bulat);

    int sisa,ratusan_ribu,lima_puluh_ribu,dua_puluh_ribu,sepuluh_ribu,lima_ribu,dua_ribu,seribu;
        ratusan_ribu = uang_rupiah_bulat / 100000;
        sisa = uang_rupiah_bulat % 100000;
            lima_puluh_ribu = sisa / 50000;
            sisa = sisa % 50000;
                dua_puluh_ribu = sisa / 20000;
                sisa = sisa % 20000;
                    sepuluh_ribu = sisa / 10000;
                    sisa = sisa % 10000;
                        lima_ribu = sisa / 5000;
                        sisa = sisa % 5000;
                            dua_ribu = sisa / 2000;
                            sisa = sisa % 2000;
                                seribu = sisa / 1000;
                                sisa = sisa % 1000;

    printf("%d lembar 100000\n", ratusan_ribu);
    printf("%d lembar 50000\n", lima_puluh_ribu);
    printf("%d lembar 20000\n", dua_puluh_ribu);
    printf("%d lembar 10000\n", sepuluh_ribu);
    printf("%d lembar 5000\n", lima_ribu);
    printf("%d lembar 2000\n", dua_ribu);
    printf("%d lembar 1000\n", seribu);

    return 0;
}
