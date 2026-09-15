#include <stdio.h>

// 1. Tipe data berubah menjadi int, dan parameter TIDAK pakai tanda bintang
int terima_serangan(int hp_target, int damage) {

    // 2. Langsung kurangi salinan angkanya
    hp_target = hp_target - damage;

    if (hp_target < 0) {
        hp_target = 0;
    }

    // 3. Kembalikan (return) hasil hitungannya ke pemanggil
    return hp_target;
}

int main() {
    // 2. VARIABEL DASAR
    int hp_manusia = 100;
    int hp_robot = 120;
    int pilihan;

    // 3. ARRAY: Tempat menyimpan memori/riwayat damage dari 5 ronde pertama
    int riwayat_serangan[4] = {0, 0, 0, 0};
    int ronde = 0;

    printf("=======================================\n");
    printf("   HUMAN VS ROBOT : TOWER WAR (CLI)\n");
    printf("=======================================\n");

    // 4. CONTROL FLOW (While Loop): Game terus berjalan selama HP keduanya belum habis
    while (hp_manusia > 0 && hp_robot > 0) {
        printf("\n--- RONDE %d ---\n", ronde + 1);
        printf("Status Tower Manusia : HP %d\n", hp_manusia);
        printf("Status Pasukan Robot : HP %d\n\n", hp_robot);

        printf("Pilih Aksi Anda Komandan:\n");
        printf("[1] Tembakkan Meriam Laser (Damage 30)\n");
        printf("[2] Aktifkan Perisai Nano (Heal 15, Musuh tetap menyerang)\n");
        printf("Masukkan Pilihan (1/2): ");

        // PENCEGAH ERROR: Jika yang diketik bukan angka murni, program akan menolaknya
        if (scanf("%d", &pilihan) != 1) {
            printf("\n> ERROR: Input tidak valid! Harap masukkan angka 1 atau 2.\n");
            while(getchar() != '\n'); // Membersihkan huruf yang menyangkut di memori
            continue; // Langsung mengulang putaran dari awal
        }

        // 5. CONTROL FLOW (If-Else): Menentukan apa yang terjadi berdasarkan pilihanmu
        if (pilihan == 1) {
            printf("\n> BZZZT! Meriam Laser mengenai Robot!\n");

            // Memanggil fungsi pointer (mengirim alamat memori menggunakan tanda &)
            hp_robot = terima_serangan(hp_robot, 30);

            // Mencatat damage ke dalam Array
            if (ronde < 4) {
                riwayat_serangan[ronde] = 30;
            }

            printf("> Serangan Balasan! Robot menembakkan rudal!\n");
            hp_manusia = terima_serangan(hp_manusia, 20);

        } else if (pilihan == 2) {
            printf("\n> Perisai Aktif! Tower pulih 15 HP.\n");
            hp_manusia = hp_manusia + 15;

            // Mencegah HP melebih batas maksimal 100
            if (hp_manusia > 100) hp_manusia = 100;

            if (ronde < 4) {
                riwayat_serangan[ronde] = 0; // Mencatat angka 0 karena tidak ada damage
            }

            printf("> Robot memanfaatkan momen untuk menembak!\n");
            hp_manusia = terima_serangan(hp_manusia, 20);

        } else {
            printf("\n> Komandan salah tekan tombol! Masukkan angka 1 atau 2 saja.\n");
            continue;
        }

        ronde++; // Menambah hitungan ronde
    }

    // --- HASIL AKHIR (Game Over) ---
    printf("\n=======================================\n");
    if (hp_manusia == 0 && hp_robot == 0) {
        printf("HASIL: SERI! Kedua pihak hancur lebur.\n");
    } else if (hp_manusia > 0) {
        printf("HASIL: MENANG! Umat Manusia berhasil bertahan.\n");
    } else {
        printf("HASIL: KALAH! Tower hancur, Robot mengambil alih.\n");
    }

    // Membaca isi Array menggunakan For Loop
    printf("\nRiwayat Damage ke Robot (4 Ronde Pertama):\n");
    for (int i = 0; i < 4; i++) {
        if (i < ronde) {
            printf("Ronde %d: %d Damage\n", i + 1, riwayat_serangan[i]);
        }
    }
    printf("=======================================\n");

    return 0;
}
