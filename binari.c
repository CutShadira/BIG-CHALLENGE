#include <stdio.h>
#include <string.h>
#include "data.h"
#include "binari.h"


// simpan ke file binari 
int simpanBinari() {
    FILE *f = fopen(NAMABIN, "wb");  // mode write binary
    int total;
    char huruf;

    if (f == NULL) {
        printf("File %s gagal dibuat\n", NAMABIN);
        return 0;
    }

    total = hitungTotal();
    fwrite(&total, sizeof(int), 1, f);       // header 

    for (int h = 0; h < 26; h++) {
        huruf = 'a' + h; 
        fwrite(&huruf, sizeof(char), 1, f);
        fwrite(&jumlah[h], sizeof(int), 1, f);

        for (int i = 0; i < jumlah[h]; i++) {
            fwrite(&data[h][i].panjang, sizeof(int), 1, f);
            fwrite(data[h][i].kata, sizeof(char), data[h][i].panjang, f);
            fwrite(&data[h][i].frek, sizeof(int), 1, f);
        }
    }

    fclose(f);
    return 1;
}