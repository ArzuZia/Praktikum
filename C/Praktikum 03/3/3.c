#include <stdio.h>

int main()
{
    int a = 12, b = 2, c = 3, d = 4;
    int hasil = a % b;
    printf("%d\n", hasil = a % b);
    hasil = a - c;
    printf("%d\n", hasil = a - c);
    hasil = a + b;
    printf("%d\n", hasil = a + b);
    hasil = a / d;
    printf("%d\n", hasil = a / d);
    hasil = a / d * d + a % d;
    printf("%d\n", hasil = a / d * d + a % d);
    hasil = a % d / d * a - c;
    printf("%d\n", hasil = a % d / d * a - c);

    return 0;
}
