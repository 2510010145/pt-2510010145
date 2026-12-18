# P11 Perancangan Top-Down dan Penyempurnaan Bertahap

Folder kode Pertemuan 11 Pemrograman Terstruktur. Studi kasus: **Pemesanan Tiket Bioskop**, dirancang
dulu di dokumen (`rancangan.md`) lalu dibangun dalam tiga tahap. Ketiga tahap dibangun
dan dijalankan pada berkas `tiket_bioskop.cpp`; yang berbeda hanya seberapa banyak fungsi yang sudah dirinci.

## Isinya

| Berkas | Kegunaan |
|---|---|
| `rancangan.md` | Rancangan yang sudah terisi: masalah, data, bagan hierarki, tabel fungsi, rencana tahap, rencana uji |
| `tiket_bioskop.cpp` | Program utama Pemesanan Tiket Bioskop yang dibangun bertahap dari kerangka stub (Tahap 1) hingga lengkap tanpa warning (Tahap 3) |
| `contoh_masukan.txt` | Satu sesi loket bioskop: lihat denah, pesan tiket (dengan masukan salah), batalkan tiket, rekap, selesai |
| `.vscode/`, `.gitignore` | Sama dengan pertemuan sebelumnya |

## Yang dikumpulkan mahasiswa

- **Nama:** Muhammad Nazmi Noor Abdhie
- **NPM:** 2510010145
- **Kelas:** 3B BJB

Folder `p11` di repository `pt-2510010145` berisi `rancangan.md`, `tiket_bioskop.cpp`, `contoh_masukan.txt`, dan `README.md` ini.

## Deklarasi AI

- **AI yang digunakan:** Gemini
- **Prompt:**
  1. Meminta pengecekan kesesuaian kode kerangka Tahap 1 (`tiket_bioskop.cpp`) terhadap ketentuan modul Pertemuan 11.
  2. Meminta umpan balik dan perapian tata tulis pada draf rancangan top-down (`rancangan.md`).
  3. Meminta panduan alur logika dan review mandiri atas kode Tahap 2 (`bacaBulat`, `tampilkanDenah`, `cetakRekap`) serta kode Tahap 3 (`pesanTiket`, `batalkanTiket`, `cetakTiket`).
- **Umpan balik AI:**
  1. Mengonfirmasi struktur kerangka Tahap 1 (stub, konstanta, dan larik sejajar) serta mengecek kelengkapan enam bagian `rancangan.md` (kesesuaian tipe parameter `const` dan deskripsi satu kalimat tanpa kata `"dan"`).
  2. Memberikan arahan alur pembersihan buffer `cin.ignore` pada `bacaBulat` agar sinkron dengan `getline`, serta mengecek kesesuaian logika validasi kursi dan perhitungan pendapatan pada Tahap 2 dan Tahap 3.
