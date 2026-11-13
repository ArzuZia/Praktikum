#include <stdio.h>
#define MAX 25

void clean_buffer();
void uji_scanf();
void uji_gets();
void uji_fgets();

int main()
{
    uji_scanf();
    uji_gets();
    uji_fgets();
    return 0;
}

void clean_buffer()
{
    int c;
    while ((c = getchar()) != '\n' && c != EOF);
}

void uji_scanf()
{
    char kata[MAX];

    printf("Masukkan teks : ");
    scanf("%s", kata);
    clean_buffer();
    printf("Output : %s\n", kata);
}

void uji_gets()
{
    char kata[MAX];
    printf("Masukkan teks : ");
    gets(kata);
    printf("Output : %s\n", kata);
}

void uji_fgets()
{
    char kata[MAX];
    printf("Masukkan kata : ");
    fgets(kata, sizeof(kata), stdin);
    printf("Output : %s\n", kata);
}