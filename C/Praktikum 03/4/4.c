#include <stdio.h>

int main()
{
    int a, b, c, d;
        printf("\n Masukkkan Nilai a :");
        scanf("%i", &a);
        printf("\n Masukkan Nilai b :");
        scanf("%i", &b);
        printf("\n Masukkan Nilai c :");
        scanf("%i", &c);

        d = b * b - 4 * a * c;
        printf("\n Diskriminan = %i", d);
}
