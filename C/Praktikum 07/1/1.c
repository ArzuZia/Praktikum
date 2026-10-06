#include <stdio.h>

int main()
{
    int hari;

    printf("Masukkan angka 1 - 7 : ");
    scanf("%d", &hari);

    switch (hari)
    {
        case 1:
            printf("\nMinggu");
            break;
        case 2:
            printf("\nSenin");
            break;
        case 3:
            printf("\nSelasa");
            break;
        case 4:
            printf("\nRabu");
            break;
        case 5:
            printf("\nKamis");
            break;
        case 6:
            printf("\nJum'at");
            break;
        case 7:
            printf("\nSabtu");
            break;
        default:
            printf("!!!HARI TIDAK VALID!!!");
            break;
    }
}


