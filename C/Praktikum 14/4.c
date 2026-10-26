#include  <stdio.h>

float radian(int);

int main()
{
    int derajat;

    printf("Input derajat : ");
    scanf("%d", &derajat);

    printf("%d derajat dalam radian adalah : %.2f\n", derajat, radian(derajat));
}

float radian(int n)
{
    float PI = 3.14159f;
    float rad = (n / 180.0f) * PI;
    return rad;
}