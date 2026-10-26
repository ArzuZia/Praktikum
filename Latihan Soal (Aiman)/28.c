#include <stdio.h>

void garis(int n);
int tertinggi(int nilai1, int nilai2, int nilai3);
float rata(int nilai1, int nilai2, int nilai3);
char grade(float nilai);

int main()
{
    int nilai1, nilai2, nilai3, max;
    float rata;
    char huruf;

    printf("Masukkan tiga nilai : ");
    scanf("%d %d %d", &nilai1, &nilai2, &nilai3);

    garis(20);
    printf("LAPORAN NILAI\n");
    garis(20);
    printf("Tertinggi : %d\n", max);
    printf("Rata-rata : %f\n", rata);
    printf("Grade : %c\n", huruf);
    garis(20);
    return 0;
}

void garis(int n)
{
    for (int i = 0; i < n; i++)
    {
        printf("=");
    }
    printf("\n");
}

int tertinggi(int a, int b, int c)
{
    int max = a;
    if (b > max)
    {
        max = b;
    }
    if (c > max)
    {
        max = c;
    }
    return max;
}

float rata(int a, int b, int c)
{
    float rata;

    rata = (a + b + c) / 3;

    return rata;
}

char grade(float nilai)
{
    if (nilai >= 80)
    {
        return 'A';
    }
    else if (nilai >= 70)
    {
        return 'B';
    }
    else if (nilai >= 60)
    {
        return 'C';
    }
    else
    {
        return 'D';
    }
}