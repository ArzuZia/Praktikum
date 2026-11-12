#include <stdio.h>
#include <math.h>
#define PI 3.14159

double radian(double);

int main()
{

    int x[13] = {0, 30, 60, 90, 120, 150, 180, 210, 240, 270, 300, 330, 360};
    double data[13][3];
    int i;

    for(i = 0; i < 13; i++)
    {
        double rad = radian(x[i]);
        data[i][0] = sin(rad);
        data[i][1] = cos(rad);
        data[i][2] = tan(rad);
    }

    printf("Derajat\t\tSin(x)\t\tCos(x)\t\tTan(x)\n");
    for(i = 0; i < 13; i++)
    {
        printf("%3d\t\t%.4f\t\t%.4f\t\t%.4f\n", x[i], data[i][0], data[i][1], data[i][2]);
    }

    return 0;
}

double radian(double derajat)
{
    return derajat / 180.0 * PI;
}