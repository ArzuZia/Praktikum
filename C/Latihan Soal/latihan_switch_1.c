#include <stdio.h>

int main()
{
    int bln, tanggal;

    printf("Input tanggal lahir : ");
    scanf("%d", &tanggal);

    printf("Input bulan lahir : ");
    scanf("%d", &bln);

    switch(bln)
    {

        //bulann januari
        case 1:
            if(tanggal >= 1 && tanggal <= 19)
            {
                printf("Zodiak anda Capricon");
            }
            else if(tanggal >= 20 && tanggal <= 31)
            {
                printf("Zodiak anda Aquarius");
            }
            else
                printf("Tanggal tidak valid");
            break;

        // bulann februari 
        case 2:
            if(tanggal >= 1 && tanggal <= 18)
            {
                printf("Zodiak anda Aquarius");
            }
            else if(tanggal >= 19 && tanggal <= 28)
            {
                printf("Zodiak anda Pisces");
            }
            else
                printf("Tanggal tidak valid");
            break;

        //bulan maret
        case 3:
            if(tanggal >= 1 && tanggal <= 20)
            {
                printf("Zodiak anda Pisces");
            }
            else if(tanggal >= 21 && tanggal <= 31)
            {
                printf("Zodiak anda Aries");
            }
            else
                printf("Tanggal tidak valid");
            break;

        // bulan april
        case 4:
            if(tanggal >= 1 && tanggal <= 19)
            {
                printf("Zodiak anda Aries");
            }
            else if(tanggal >= 20 && tanggal <= 30)
            {
                printf("Zodiak anda Taurus");
            }
            else
                printf("Tanggal tidak valid");
            break;

        // bulan mei
        case 5:
            if(tanggal >= 1 && tanggal <= 20)
            {
                printf("Zodiak anda Taurus");
            }
            else if(tanggal >= 21 && tanggal <= 31)
            {
                printf("Zodiak anda Gemini");
            }
            else
                printf("Tanggal tidak valid");
            break;

        //bulan juni
        case 6:
            if(tanggal >= 1 && tanggal <= 20)
            {
                printf("Zodiak anda Gemini");
            }
            else if(tanggal >= 21 && tanggal <= 30)
            {
                printf("Zodiak anda Cancer");
            }
            else
                printf("Tanggal tidak valid");
            break;

        //bulan juli
        case 7:
            if(tanggal >= 1 && tanggal <= 22)
            {
                printf("Zodiak anda Cancer");
            }
            else if(tanggal >= 23 && tanggal <= 31)
            {
                printf("Zodiak anda Leo");
            }
            else
                printf("Tanggal tidak valid");
            break;

        // bulan agustus
        case 8:
            if(tanggal >= 1 && tanggal <= 22)
            {
                printf("Zodiak anda Leo");
            }
            else if(tanggal >= 23 && tanggal <= 31)
            {
                printf("Zodiak anda Virgo");
            }
            else
                printf("Tanggal tidak valid");
            break;

        // bulan september
        case 9:
            if(tanggal >= 1 && tanggal <= 22)
            {
                printf("Zodiak anda Virgo");
            }
            else if(tanggal >= 23 && tanggal <= 30)
            {
                printf("Zodiak anda Libra");
            }
            else
                printf("Tanggal tidak valid");
            break;
            
        // bulan oktober
        case 10:
            if(tanggal >= 1 && tanggal <= 22)
            {
                printf("Zodiak anda Libra");
            }
            else if(tanggal >= 23 && tanggal <= 31)
            {
                printf("Zodiak anda Scorpio");
            }
            else
                printf("Tanggal tidak valid");
            break;

        // bulan november
        case 11:
            if(tanggal >= 1 && tanggal <= 21)
            {
                printf("Zodiak anda Scorpio");
            }
            else if(tanggal >= 22 && tanggal <= 31)
            {
                printf("Zodiak anda Sagitarius");
            }
            else
                printf("Tanggal tidak valid");
            break;

        // bulan desember
        case 12:
            if(tanggal >= 1 && tanggal <= 21)
            {
                printf("Zodiak anda Sagitarius");
            }
            else if(tanggal >= 22 && tanggal <= 31)
            {
                printf("Zodiak anda Capricon");
            }
            else
                printf("Tanggal tidak valid");
            break;

        default:
            printf("Bulan tidak valid");
        break;
    }
    return 0;
}