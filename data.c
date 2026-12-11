#include <stdio.h>
#include <string.h>
#include <ctype.h>
#include "data.h"

struct Kata data[26][MAXKATA];
int jumlah[26];  // array unuk menyimpan banyak kata tiap abjad


// menghapus tanda baca dan digit dan mengganti huruf besar menjadi kecil
void bersihkan(char *asal, char *hasil) {
   int j = 0;

    for (int i = 0; asal[i] != '\0'; i++) {
        unsigned char c = (unsigned char)asal[i];

        if (isalpha(c)) {
            hasil[j] = (char)tolower(c);
            j++;
        }
        else if (ispunct(c)) {
            hasil[j] = ' ';
            j++;
        }
        // digit diabaikan
    }

    hasil[j] = '\0';
}
// jika kata sudah ada, frekuensi ditambah. kalau belum, kata baru dimasukkan 
void tambahKata(char *kata) {
    int h = kata[0] - 'a';
    int panjang = strlen(kata);


    for (int i = 0; i < jumlah[h]; i++) {
        // jika kata sudah ada, maka frekuensinya ditambah
        if (data[h][i].panjang == panjang && strcmp(data[h][i].kata, kata) == 0) {
            data[h][i].frek++;
            return;
        }
    }

    if (jumlah[h] >= MAXKATA) {
        printf("Array huruf %c penuh, ada kata yang tidak dihitung\n", kata[0]);
        return;
    }
    
    // jika belum ada, kata baru dimasukkan
    strcpy(data[h][jumlah[h]].kata, kata);
    data[h][jumlah[h]].panjang = panjang;
    data[h][jumlah[h]].frek = 1;
    jumlah[h]++;
}

int hitungTotal() {
    int total = 0;

    for (int h = 0; h < 26; h++) {
        total = total + jumlah[h];
    }
    return total;
}
