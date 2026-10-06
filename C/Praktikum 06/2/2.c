#include <stdio.h>

int main()
{
    int tes_akademik, tes_ketrampilan, tes_psikolog;
    float rata_rata_nilai;
    printf("Masukkan nilai akademik : ");
    scanf("%d", &tes_akademik);

    printf("Masukkan nilai ketrampilan : ");
    scanf("%d", &tes_ketrampilan);

    printf("Masukkkan nilai psikolog : ");
    scanf("%d", &tes_psikolog);

    rata_rata_nilai = (tes_akademik + tes_ketrampilan + tes_psikolog) / 3;

    if ( rata_rata_nilai >= 75.0)
    {
       if (tes_akademik > tes_ketrampilan && tes_akademik > tes_psikolog)
       {
           printf("Anda ditempatkan dibagian administrasi");
       }
       else if (tes_ketrampilan > tes_akademik && tes_ketrampilan > tes_psikolog)
       {
           printf("Anda ditempatkan dibagian produksi");
       }
       else
       {
           printf("Anda ditempatkan dibagian pemasaran");
       }
    }
    else if (rata_rata_nilai < 75)
    {
        printf("Maaf anda gagal");
    }

    return 0;
}


