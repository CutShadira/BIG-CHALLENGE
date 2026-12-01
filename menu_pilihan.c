#include <stdio.h>
#include <string.h>
#include <ctype.h>
#include "data.h"
#include "binari.h"
#include "tampil_cari.h"
#include "menu_pilihan.h"

// pastikan file binari sudah ada; jika belum, simpan terlebih dahulu
static int pastikanTersimpan(int *sudahSimpan) {
    if (*sudahSimpan == 0) {
        printf("File binari belum dibuat, menyimpan terlebih dahulu...\n");
        if (simpanBinari() == 0) {
            return 0;
        }
        *sudahSimpan = 1;
    }
    return 1;
}

// menu 2
void menuTampil(int *sudahSimpan) {
    int n;

    printf("Masukkan n (1-20) : ");
    if (scanf("%d", &n) != 1 || n < 1 || n > 20) {
        printf("n harus antara 1 sampai 20\n");
        while (getchar() != '\n');          // buang sisa input
        return;
    }

    if (pastikanTersimpan(sudahSimpan) == 0) {
        return;
    }
    tampilkan(n);
}

// menu 3
void menuCari(int *sudahSimpan) {
    char kataCari[100];

    printf("Masukkan kata yang dicari : ");
    scanf("%99s", kataCari);
    for (int i = 0; kataCari[i] != '\0'; i++) {
        kataCari[i] = tolower(kataCari[i]);
    }

    if (pastikanTersimpan(sudahSimpan) == 0) {
        return;
    }
    cariKata(kataCari);
}

// menu 4
void menuSelesai(void) {
    printf("\nTerima kasih!\nProgram selesai.\n");
}
