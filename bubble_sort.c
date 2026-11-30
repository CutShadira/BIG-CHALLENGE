#include <string.h>
#include "data.h"
#include "bubble_sort.h"

int lebihDulu(int h, int a, int b) {
    // frekuensi paling besar lebih dahulu
    if (data[h][a].frek != data[h][b].frek) {
        return data[h][a].frek > data[h][b].frek;
    }
    // frekuensi sama, yang lebih panjang dahulu
    if (data[h][a].panjang != data[h][b].panjang) {
        return data[h][a].panjang > data[h][b].panjang;
    }
    // panjang sama, urut sesuai abjad 
    return strcmp(data[h][a].kata, data[h][b].kata) < 0;
}

// bubble sort untuk tiap abjad 
void urutkan() {
    int ada_tukar;
    struct Kata temp;

    for (int h = 0; h < 26; h++) {
        for (int i = 0; i < jumlah[h] - 1; i++) {
            ada_tukar = 0;
            for (int j = 0; j < jumlah[h] - 1 - i; j++) {
                /* kalau kata sebelahnya harus lebih dulu, tukar */
                if (lebihDulu(h, j + 1, j) == 1) {
                    temp = data[h][j];
                    data[h][j] = data[h][j + 1];
                    data[h][j + 1] = temp;
                    ada_tukar = 1;
                }
            }
            // apabila tidak ada yang ditukar, berarti sudah urut 
            if (ada_tukar == 0) {
                break;
            }
        }
    }
}
