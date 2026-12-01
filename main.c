#include <stdio.h>
#include <string.h>
#include <ctype.h>
#include "data.h"
#include "baca.h"
#include "bubble_sort.h"
#include "binari.h"

int main() {
    char namaFile[100]; 
    char cari[100];
    int pilihan = 0;  
    int n; 
    int sudahSimpan = 0; 

    printf("Masukkan nama file input (txt): ");
    scanf("%s", namaFile);

    if (bacaFile(namaFile) == 0) {
        printf("File %s tidak bisa dibuka\n", namaFile);
        return 1;
    }

    urutkan();
    printf("File selesai dibaca. Total kata unik: %d\n", hitungTotal());

    while (pilihan != 4) {
        printf("\nPilihan:\n");
        printf("1) Simpan ke file binari\n");
        printf("2) Tampilkan maksimum n kata tiap abjad\n");
        printf("3) Cari kata\n");
        printf("4) Selesai\n");
        printf("Pilihan : ");

        if (scanf("%d", &pilihan) != 1) {
            break;   // input bukan angka, keluar 
        }

        if (pilihan == 1) {
            if (simpanBinari() == 1) {
                sudahSimpan = 1;
                printf("Data berhasil disimpan di %s\n", NAMABIN);
            }
        }
        else if (pilihan == 2) {
            printf("Masukkan n (1-20) : ");
            if (scanf("%d", &n) != 1 || n < 1 || n > 20) {
                printf("n harus antara 1 sampai 20\n");
                while (getchar() != '\n');   // buang sisa input
                continue;
            }

            // jika menu 1 belum dijalankan, simpan dulu
            if (sudahSimpan == 0) {
                if (simpanBinari() == 0) {
                    continue;
                }
                sudahSimpan = 1;
            }
            tampilkan(n);
        }
        else if (pilihan == 3) {
            printf("Masukkan kata yang dicari : ");
            scanf("%99s", cari);
            for (int i = 0; cari[i] != '\0'; i++) {
                cari[i] = tolower(cari[i]);
            }

            // jika menu 1 belum dijalankan, simpan dulu
            if (sudahSimpan == 0) {
                if (simpanBinari() == 0) {
                    continue;
                }
                sudahSimpan = 1;
            }
            cariKata(cari);
        }
        else if (pilihan == 4) {
            printf("\nTerima kasih!\nProgram selesai.\n");
        }
        else {
            printf("Pilihan tidak valid!\n");
        }
    }

    return 0;
}
