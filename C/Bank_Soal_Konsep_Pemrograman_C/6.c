#include <stdio.h>

int main()
{
    char bidak, hrf1, hrf2, angka1, angka2;

    printf("Input bidak yang mau digerakkan (bidak, asal, tujuan) : ");
    scanf(" %c %c%c %c%c", &bidak, &hrf1, &angka1, &hrf2, &angka2);

    if(hrf1 >= 'A' && hrf1 <= 'H')
    {
        hrf1 = hrf1 + 32;
    }

    if(hrf2 >= 'A' && hrf2 <= 'H')
    {
        hrf2 = hrf2 + 32;
    }

    if(hrf1 > 'h' || hrf1 < 'a' || hrf2 > 'h' || hrf2  < 'a' || angka1 > '8' || angka1 < '1' || angka2 > '8' || angka2 < '1')
    {
        printf("!!Bidak diluar catur!!\n");
        return 0;
    }

    if(hrf1 == hrf2 && angka1 == angka2)
    {
        printf("!!Asal dan Tujuan tidak boleh sama!!");
        return 0;
    }

    int selisihhrf = hrf2 - hrf1;
    int buktihrf = (selisihhrf < 0) ? -selisihhrf : selisihhrf;

    int selisihangka = angka2 - angka1;
    int buktiangka = (selisihangka < 0) ? -selisihangka : selisihangka;

    switch(bidak)
    {
        case 'K':
        case 'k':
            if(buktihrf * buktiangka == 2)
            {
                printf("Pergerakan Kuda Sah\n");
            }
            else
            {
                printf("Pergerakan Kuda Tidak Sah\n");
            }
            break;

        case 'B':
        case 'b':
            if(buktihrf == 0 || buktiangka == 0)
            {
                printf("Pergerakan Benteng Sah\n");
            }
            else
            {
                printf("Pergerakan Benteng Tidak Sah\n");
            }
            break;

        case 'G':
        case 'g':
            if(buktihrf == buktiangka)
            {
                printf("Pergerakan Gajah Sah\n");
            }
            else
            {
                printf("Pergerakan Gajah Tidak Sah\n");
            }
            break;
    }
}
