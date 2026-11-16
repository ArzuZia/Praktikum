#include <stdio.h>
#define MAX 100

void copystr(char asal[], char tujuan[]);

int main()
{
    char asal[MAX], tujuan[MAX];

    printf("Input kata yang mau dicopy : ");
    fgets(asal, sizeof(asal), stdin);

    copystr(asal, tujuan);

    printf("Kata asal : %s", asal);
    printf("kata yang dicopy : %s\n", tujuan);

}

void copystr(char asal[], char tujuan[])
{
    int i = 0;

    while(asal[i] != '\0' && asal[i] != '\n')
    {
        tujuan[i] = asal[i];
        i++;
    }
}