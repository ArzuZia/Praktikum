#include <stdio.h>

int main()
{
    char huruf;
    
    while(huruf != 'X' && huruf != 'x')
    {
        printf("Input huruf : ");
        scanf(" %c", &huruf);

        printf("Karakter yang diketik : %c \n", huruf);
    }
}

