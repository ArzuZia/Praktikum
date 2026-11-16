#include <stdio.h>
#include <string.h>
#define MAX 150

int bandingstr(char data1[], char data2[]);

int main()
{
    char kata1[MAX];
    char kata2[MAX];

    printf("Input pembanding ke-1 : ");
    fgets(kata1, sizeof(kata1), stdin);
    kata1[strcspn(kata1, "\n")] = '\0';

    printf("Input pembanding ke-2 : ");
    fgets(kata2, sizeof(kata2), stdin);
    kata2[strcspn(kata2, "\n")] = '\0';

    printf("Hasil perbandingan dari kedua data : %d", bandingstr(kata1, kata2));
}

int bandingstr(char data1[], char data2[])
{
   return strcmp(data1, data2);
}