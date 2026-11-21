#include <stdio.h>
#include <string.h>
#define MAX 150

int pembandingS(char data1[], char data2[]);
int pembandingIS(char kata1[], char kata2[]);

int main()
{
    char kar1[MAX];
    char kar2[MAX];

    printf("Input kata ke-1 yang mau dibandingkan : ");
    fgets(kar1, sizeof(kar1), stdin);
    kar1[strcspn(kar1, "\n")] = '\0';

    printf("Input kata ke-2 yang mau dibandingkan : ");
    fgets(kar2, sizeof(kar2), stdin);
    kar2[strcspn(kar2, "\n")] = '\0';

    printf("Hasil perbandingan dari kedua data : %d\n", pembandingS(kar1, kar2));
    printf("Hasil perbandingan dari kedua data : %d\n", pembandingIS(kar1, kar2));

    return 0;
}

int pembandingS(char data1[], char data2[])
{
    return strcmp(data1, data2);
}

int pembandingIS(char kata1[], char kata2[])
{
    return strcmpi(kata1, kata2);
}