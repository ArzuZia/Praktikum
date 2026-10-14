#include <stdio.h>

int main()
{
    int x = 10, y = 3;
    char c = 'C';

    x = x + y;
    y = y * x;
    x = x % 5;

    printf("%d %d\n", x, y);
    printf("%c %d\n", c, c);

}