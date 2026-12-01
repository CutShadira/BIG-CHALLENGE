#ifndef MENU_PILIHAN_H
#define MENU_PILIHAN_H

/* Menu 2: minta n (1-20), simpan ke binari dulu jika belum, lalu tampilkan.
   sudahSimpan : alamat penanda dari main (0 = belum disimpan, 1 = sudah) */
void menuTampil(int *sudahSimpan);

/* Menu 3: minta kata, simpan ke binari dulu jika belum, lalu cari. */
void menuCari(int *sudahSimpan);

/* Menu 4: pesan penutup program. */
void menuSelesai(void);

#endif
