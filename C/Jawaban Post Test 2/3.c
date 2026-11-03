#include <stdio.h>

int main() {
    int bulan, tanggal;
    
    printf("Masukkan bulan lahir (1-12): ");
    scanf("%d", &bulan);
    printf("Masukkan tanggal lahir: ");
    scanf("%d", &tanggal);
    
    printf("\nZodiac Anda: ");
    
    switch(bulan) {
        case 1:  // Januari
            if(tanggal >= 1 && tanggal <= 19)
                printf("Capricorn\n");
            else if(tanggal >= 20 && tanggal <= 31)
                printf("Aquarius\n");
            else
                printf("Tanggal tidak valid\n");
            break;
            
        case 2:  // Februari
            if(tanggal >= 1 && tanggal <= 18)
                printf("Aquarius\n");
            else if(tanggal >= 19 && tanggal <= 29)
                printf("Pisces\n");
            else
                printf("Tanggal tidak valid\n");
            break;
            
        case 3:  // Maret
            if(tanggal >= 1 && tanggal <= 20)
                printf("Pisces\n");
            else if(tanggal >= 21 && tanggal <= 31)
                printf("Aries\n");
            else
                printf("Tanggal tidak valid\n");
            break;
            
        case 4:  // April
            if(tanggal >= 1 && tanggal <= 19)
                printf("Aries\n");
            else if(tanggal >= 20 && tanggal <= 30)
                printf("Taurus\n");
            else
                printf("Tanggal tidak valid\n");
            break;
            
        case 5:  // Mei
            if(tanggal >= 1 && tanggal <= 20)
                printf("Taurus\n");
            else if(tanggal >= 21 && tanggal <= 31)
                printf("Gemini\n");
            else
                printf("Tanggal tidak valid\n");
            break;
            
        case 6:  // Juni
            if(tanggal >= 1 && tanggal <= 20)
                printf("Gemini\n");
            else if(tanggal >= 21 && tanggal <= 30)
                printf("Cancer\n");
            else
                printf("Tanggal tidak valid\n");
            break;
            
        case 7:  // Juli
            if(tanggal >= 1 && tanggal <= 22)
                printf("Cancer\n");
            else if(tanggal >= 23 && tanggal <= 31)
                printf("Leo\n");
            else
                printf("Tanggal tidak valid\n");
            break;
            
        case 8:  // Agustus
            if(tanggal >= 1 && tanggal <= 22)
                printf("Leo\n");
            else if(tanggal >= 23 && tanggal <= 31)
                printf("Virgo\n");
            else
                printf("Tanggal tidak valid\n");
            break;
            
        case 9:  // September
            if(tanggal >= 1 && tanggal <= 22)
                printf("Virgo\n");
            else if(tanggal >= 23 && tanggal <= 30)
                printf("Libra\n");
            else
                printf("Tanggal tidak valid\n");
            break;
            
        case 10:  // Oktober
            if(tanggal >= 1 && tanggal <= 22)
                printf("Libra\n");
            else if(tanggal >= 23 && tanggal <= 31)
                printf("Scorpio\n");
            else
                printf("Tanggal tidak valid\n");
            break;
            
        case 11:  // November
            if(tanggal >= 1 && tanggal <= 21)
                printf("Scorpio\n");
            else if(tanggal >= 22 && tanggal <= 30)
                printf("Sagittarius\n");
            else
                printf("Tanggal tidak valid\n");
            break;
            
        case 12:  // Desember
            if(tanggal >= 1 && tanggal <= 21)
                printf("Sagittarius\n");
            else if(tanggal >= 22 && tanggal <= 31)
                printf("Capricorn\n");
            else
                printf("Tanggal tidak valid\n");
            break;
            
        default:
            printf("Bulan tidak valid!\n");
    }
    
    return 0;
}
