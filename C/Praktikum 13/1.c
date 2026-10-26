#include <stdio.h>

void menu();

int main()
{
    int jumlah;

    printf("Masukkan berapa kali perulangan : ");
    scanf("%d", &jumlah);

    for (int i = 0; i < jumlah; i++)
    {
        menu();
    }
    return 0;
}

void menu()
{
    printf("Pilihan Menu\n");
}
