#include <stdio.h>
#include <string.h>
#define MAX 100

int main()
{
    char kata[MAX];
    char kata1[MAX];

    printf("Input kata yang mau dihitung, dicopy, dan dibalik : ");
    fgets(kata, sizeof(kata), stdin);
    kata[strcspn(kata, "\n")] = '\0';

    printf("Panjang kata : %ld\n", strlen(kata));

    strcpy(kata1, kata);

    printf("Kata asal : %s\n", kata);
    printf("Kata copy : %s\n", kata1);

    strrev(kata);

    printf("Kebalikannya : %s\n", kata);

    return 0;
}