#include <stdio.h>

int main()
{
    long long total_byte, GB, MB, KB, byte, sisa;

    printf("Masukkan Ukuran (byte) : ");
    scanf("%lld", &total_byte);
    
    GB = total_byte / (1024 * 1024 * 1024);
    sisa = total_byte % (1024 * 1024 * 1024);
    MB = sisa / (1024 * 1024);
    sisa = MB % (1024 * 1024);
    KB = sisa / 1024;
    sisa = KB % 1024;
    byte = sisa;

    printf(" %lld GB %lld MB %lldKB %lld byte", GB, MB, KB, byte);

    return 0;
}