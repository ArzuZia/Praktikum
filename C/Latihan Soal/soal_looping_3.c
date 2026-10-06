#include <stdio.h>

int main()
{
    char kar;

    for( kar = 'A'; kar <= 'Z'; kar++)
    {
        if(kar != 'A' && kar != 'I' && kar != 'U' && kar != 'E' && kar != 'O' )
        {
            printf(" %c", kar);
        }
    }
}