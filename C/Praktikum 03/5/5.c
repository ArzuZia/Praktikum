#include <stdio.h>\

int main()
{
    float a, b, c, d;
    printf("\n Masukkan Nilai a :");
    scanf("%f", &a);
    printf("\n Masukkan Nilai b :");
    scanf("%f", &b);
    printf("\n Masukkan Nilai c :");
    scanf("%f", &c);

    d = b * b - 4 * a * c;
    printf("\n Diskriminan : %.3f", d);
}
