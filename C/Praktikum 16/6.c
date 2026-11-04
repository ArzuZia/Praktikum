#include <stdio.h>

float f_to_i(float feet);
float i_to_cm(float inci);
float c_to_m(float cm);

int main() 
{
    float feet, inci, cm, meter;

    printf("Masukkan ukuran (kaki): ");
    scanf("%f", &feet);

    inci  = f_to_i(feet);
    cm    = i_to_cm(inci);
    meter = c_to_m(cm);

    printf("%.2f kaki = %.2f inci\n", feet, inci);
    printf("%.2f inci = %.2f cm\n", inci, cm);
    printf("%.2f cm   = %.4f meter\n", cm, meter);

    return 0;
}

float f_to_i(float feet) 
{
    return feet * 12;
}

float i_to_cm(float inci) 
{
    return inci * 2.54;
}

float c_to_m(float cm) 
{
    return cm / 100;
}