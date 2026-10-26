#include <stdio.h>

float konversi(float suhu, char asal, char tujuan);

int main()
{
    float suhu;
    char asal, tujuan;

    printf("Input suhu : ");
    scanf("%f", &suhu);
    printf("Suhu asal : ");
    scanf(" %c", &asal);
    printf("Suhu tujuan : ");
    scanf(" %c", &tujuan);

    printf("hasil konversi suhu %.0f %c ke %.0f %c\n", suhu, asal, konversi(suhu, asal, tujuan), tujuan);
}

float konversi(float suhu, char asal, char tujuan)
{
    float hasil = suhu;
    if(asal == tujuan)
    {
        return hasil;
    }
    else if(asal == 'C' || asal == 'c')
    {
        if(tujuan == 'F' || tujuan == 'f')
            hasil = (9.0 / 5.0) * suhu + 32;
        else if(tujuan == 'R' || tujuan == 'r')
            hasil = (4.0 / 5.0) * suhu;
    }
    else if(asal == 'F' || asal == 'f')
    {
        if(tujuan == 'C' || tujuan == 'c')
            hasil = (5.0 / 9.0) * (suhu - 32);
        else if(tujuan == 'R' || tujuan == 'r')
            hasil = (4.0 / 9.0) * (suhu - 32);
    }
    else if(asal == 'R' || asal == 'r')
    {
        if(tujuan == 'C' || tujuan == 'c')
            hasil = (5.0 / 4.0) * suhu;
        else if(tujuan == 'F' || tujuan == 'f')
            hasil = (9.0 / 4.0) * suhu + 32;
    }
    return hasil;
}