#include <stdio.h>

int main()
{
    int suhu;
    printf("\nMasukkan suhu : ");
    scanf("%d", &suhu);

    if (suhu <= 0)
    {
         printf("Benda berbentuk padat");
    }

    else if (suhu > 0 && suhu <100)
    {
        printf("Benda berbentuk cair");
    }

    else
    {
         printf("Benda berbentuk gas");
    }

    return 0;
}


