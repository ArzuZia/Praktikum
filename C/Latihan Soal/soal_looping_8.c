#include <stdio.h>

int main() {
    int lebar = 15;
    int tinggi = 7;
    
    // Titik koordinat entitas
    int player_x = 7;
    int player_y = 3;

    // Outer Loop: Render sumbu Y (Baris dari atas ke bawah)
    for (int y = 0; y < tinggi; y++) {
        
        // Inner Loop: Render sumbu X (Kolom dari kiri ke kanan)
        for (int x = 0; x < lebar; x++) {
            
            // Logika spasial (Rendering Peta 2D)
            if (y == 0 || y == tinggi - 1 || x == 0 || x == lebar - 1) {
                printf("# "); // Render tembok pembatas
            } 
            else if (x == player_x && y == player_y) {
                printf("P "); // Render karakter utama
            } 
            else {
                printf(". "); // Render area lantai yang bisa dilewati
            }
        }
        printf("\n");
    }

    return 0;
}