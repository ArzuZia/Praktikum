#include <stdio.h>

int main()
{
    int bil, d[4], sisa = 0, sisa1 = 0, sisa2 = 0, temp;

    printf("Input bilangan (4 digit) : ");
    scanf("%d", &bil);

    while(bil < 1000 || bil > 9999)
    {
        printf("Bukan bilangan 4 digit!!\n");
        return 0;
    }

    d[0] = bil / 1000;
    sisa = bil % 1000;
    d[1] = sisa / 100;
    sisa1 = sisa % 100;
    d[2] = sisa1 / 10;
    sisa2 = sisa1 % 10;
    d[3] = sisa2;

    for(int i = 0; i < 4; i++)
    {
        d[i] = (d[i] + 7) % 10;
    }

    temp = d[0]; 
    d[0] = d[2];
    d[2] = temp;
    
    temp = d[1]; 
    d[1] = d[3];
    d[3] = temp;

    int enkripsi = d[0] * 1000 + d[1] * 100 + d[2] * 10 + d[3];
    float rasio = (float) enkripsi / bil;  

   printf("+----------------+--------+\n");
   printf("|%-16s|%8s|\n", "Parameter", "Nilai");
   printf("+----------------+--------+\n");
   printf("|%-16s|%8d|\n", "Bilangan Awal", bil);
   printf("|%-16s|%8.4d|\n", "Hasil Enkripsi", enkripsi);
   printf("|%-16s|%8.2f|\n", "Rasio Baru/Awal", rasio);
   printf("+----------------+--------+\n");

   return 0;

}