#include <stdio.h>
#include <math.h>

float radian(float, float);

int main()
{
    float derajat, angka;

    printf("Input sudut BAC : ");
    scanf("%f", &derajat);

    printf("Input Panjang sisi AB : ");
    scanf("%f", &angka);

    printf("panjang BC : %.2f\n", radian(derajat, angka));

    return 0;
}

float radian(float d, float a)
{
    float rad, PI = 3.14159;
    rad = d * (PI / 180.0f);
    return a * tan(rad);
}