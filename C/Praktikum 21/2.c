#include <stdio.h>
#define MAX 50

int pjgstr(char kata[]);

int main()
{
    char kata[MAX];

    printf("Input kata yang mau dihitung : ");
    fgets(kata, sizeof(kata), stdin);

    printf("Panjang kata : %d\n", pjgstr(kata));

    return 0;
}

int pjgstr(char kata[])
{
    int i = 0;

    while(kata[i] != '\0' && kata[i] != '\n')
    {
        i++;
    }

    return i;
}