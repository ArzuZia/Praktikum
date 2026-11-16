#include <stdio.h>
#define MAX 50

int pjgstr(char kata[]);
void balikstr(char kata[]);

int main()
{
    char kata[MAX];

    printf("Input kata yang mau dihitung : ");
    fgets(kata, sizeof(kata), stdin);

    printf("Panjang kata : %d\n", pjgstr(kata));

    balikstr(kata);
    printf("Kebalikan kata : %s\n", kata);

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

void balikstr(char kata[])
{
    int i, temp;

    for(i = 0; i < pjgstr(kata) / 2; i++)
    {
        temp = kata[i];
        kata[i] = kata[pjgstr(kata) - 1 - i];
        kata[pjgstr(kata) - 1 - i] = temp;
    }
}