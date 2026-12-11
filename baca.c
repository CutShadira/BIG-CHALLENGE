#include <stdio.h>
#include <string.h>
#include "data.h"
#include "baca.h"

char baris[1000000];     // variable penampungan untuk baris yang dibaca
char bersih[PANJANGMAX];   // variable penampungan untuk kata yang bersih


// ditokenisasi, 
void prosesBaris(char *teks) {
    char *token = strtok(teks, " \t\n");
    
    while (token != NULL) {
        if (strlen(token) < PANJANGMAX) {
            bersihkan(token, bersih);

            int i = 0;

            while (bersih[i] != '\0') {
                while (bersih[i] == ' ') {
                    i++;
                }

                char kata[PANJANGMAX];
                int j = 0;

                while (bersih[i] != '\0' && bersih[i] != ' ') {
                    kata[j] = bersih[i];
                    j++;
                    i++;
                }

                kata[j] = '\0';

                if (strlen(kata) >= 4) {
                    tambahKata(kata);
                }
            }
        }

        token = strtok(NULL, " \t\n");
    }
}

// baca file baris per baris, ambil yang di dalam <body> saja 
int bacaFile(char *namaFile) {
    FILE *f = fopen(namaFile, "r");
    char *mulai; // pointer ke awal teks yang mau dibaca
    char *akhir; // pointer ke posisi tag penutup 
    int dalamBody = 0;  // penanda apakah sedang dalam <body> atau tidak, 0 belum, 1 iya

    if (f == NULL) {
        return 0;
    }

    while (fgets(baris, sizeof(baris), f) != NULL) {
        mulai = baris;

        if (dalamBody == 0) {
            mulai = strstr(baris, "<body>"); 
            if (mulai == NULL) {
                continue;   // tidak ada body di baris ini 
            }
            mulai = mulai + strlen("<body>");
            dalamBody = 1;
        }

        akhir = strstr(mulai, "</body>");
        if (akhir != NULL) {
            *akhir = '\0';  // jika ditemukan, maka potong/tutup dengan null terminator
            dalamBody = 0;
        }

        prosesBaris(mulai);
    }

    fclose(f);
    return 1;
}
