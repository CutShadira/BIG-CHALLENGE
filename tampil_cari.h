#ifndef TAMPIL_CARI_H
#define TAMPIL_CARI_H

/* Membaca file binari (NAMABIN), menampilkan maksimum n kata
   per abjad + total kata unik. Return 1 jika berhasil, 0 jika gagal. */
int tampilkan(int n);

/* Membaca file binari (NAMABIN), mencari kata "cari", menampilkan
   "kata: abjad a, frekuensi f, peringkat ke-r". Return 1 jika file terbaca
   (termasuk saat kata tidak ditemukan), 0 jika file gagal dibuka. */
int cariKata(char *cari);

#endif
