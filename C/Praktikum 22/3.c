#include <stdio.h>
#include <string.h>
#define MAX 150

int bandingstr2(char data1[], char data2[]);

int main()
{
    char kata1[MAX];
    char kata2[MAX];

    printf("Input kata ke-1 yang mau dibandingkan : ");
    fgets(kata1, sizeof(kata1), stdin);
    kata1[strcspn(kata1, "\n")] = '\0';

    printf("Input kata ke-2 yang mau dibandingkan : ");
    fgets(kata2, sizeof(kata2), stdin);
    kata2[strcspn(kata2, "\n")] = '\0';

    printf("Hasil perbandingan dari kedua data : %d\n", bandingstr2(kata1, kata2));
}

int bandingstr2(char data1[], char data2[])
{
    return strcmpi(data1, data2);
}