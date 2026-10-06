#include <stdio.h>

int main()
{
    float bb,tb_cm,tb_m,bmi;
    printf("\nProgram Penghitung BMI");
    printf("\nMasukkan Tinggi Badan : ");
    scanf("%f", &tb_cm);
    printf("Masukkkan Berat Badan : ");
    scanf("%f", &bb);

    tb_m = tb_cm / 100.0f;

    bmi = bb / (tb_m * tb_m);

    printf("Skor BMI Anda : %.0f\n", bmi);
    printf("Kategori : ");
    
    if( bmi < 18.5 )
        {
        printf("Kurus\n");
        }
    else if( 18.5 <= bmi && bmi < 25 )
        {
        printf("Normal\n");
        }
    else if( 25 <= bmi && bmi < 30)
        {
        printf("Kelebihan Berat Badan\n");
        }
    else
        {
        printf("Obesitas\n");
        }
}