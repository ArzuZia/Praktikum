#include <stdio.h>

int main() {
    int ukuran = 8; // Membentuk grid 8x8

    // Loop luar: Sumbu Y (Baris)
    for (int i = 0; i < ukuran; i++) {
        
        // Loop dalam: Sumbu X (Kolom)
        for (int j = 0; j < ukuran; j++) {
            
            // Logika koordinat grid untuk pola selang-seling
            if ((i + j) % 2 == 0) {
                printf("## "); // Kotak gelap
            } else {
                printf(".. "); // Kotak terang
            }
        }
        
        printf("\n");
    }

    return 0;
}