# P11 Perancangan Top-Down dan Penyempurnaan Bertahap

Folder kode Pertemuan 11 Pemrograman Terstruktur. Studi kasus: **Pemesanan Tiket Bioskop**, dirancang
dulu di kertas/dokumen (`rancangan.md`) lalu dibangun dalam tiga tahap. Ketiga tahap dibangun
dan dijalankan pada berkas `tiket_bioskop.cpp`; yang berbeda hanya seberapa banyak fungsi yang sudah dirinci.

## Isi

| Berkas | Kegunaan |
|---|---|
| `rancangan.md` | Rancangan yang sudah terisi: masalah, data, bagan hierarki, tabel fungsi, rencana tahap, rencana uji |
| `tiket_bioskop.cpp` | Program utama Pemesanan Tiket Bioskop yang dibangun bertahap dari kerangka stub (Tahap 1) hingga lengkap tanpa warning (Tahap 3) |
| `contoh_masukan.txt` | Satu sesi loket bioskop: lihat denah, pesan tiket (dengan masukan salah), batalkan tiket, rekap, selesai |
| `.vscode/`, `.gitignore` | Sama dengan pertemuan sebelumnya |

## Yang dikumpulkan mahasiswa

- **Nama:** Muhammad Nazmi Noor Abdhie
- **NIM:** 2510010145
- **Kelas:** 3B BJB

Folder `p11` di repository `pt-NPM` berisi `rancangan.md`, `tiket_bioskop.cpp`, `contoh_masukan.txt`, dan `README.md` ini.

## Deklarasi AI

- **AI yang digunakan:** Gemini
- **Prompt:**
  1. Meminta pengecekan kesesuaian kode kerangka Tahap 1 (`tiket_bioskop.cpp`) terhadap ketentuan modul Pertemuan 11.
  2. Meminta umpan balik dan perapian tata tulis pada draf rancangan top-down (`rancangan.md`) serta penyesuaian templat `README.md`.
- **Umpan balik AI:**
  1. Mengonfirmasi struktur kerangka Tahap 1 (stub, konstanta, dan larik sejajar) serta menunjukkan perlunya memisahkan cabang `case 0:` dari `default:` pada `switch` menu di `main()`.
  2. Membantu mengecek kelengkapan enam bagian `rancangan.md`, kesesuaian nama variabel dan tipe parameter `const`, serta memastikan deskripsi tugas fungsi ditulis dalam satu kalimat tanpa kata `"dan"`.