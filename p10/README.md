# P10 Larik Satu Dimensi sebagai Parameter Fungsi

Folder kode Pertemuan 10 Pemrograman Terstruktur. Larik memakai daya tampung tetap (`const int MAKS`)
dan jumlah isi yang dihitung terpisah; `std::vector` sengaja tidak dipakai karena diserahkan ke PBO.

## Isi

| Berkas | Kegunaan |
|---|---|
| `larik_dasar.cpp` | Deklarasi, inisialisasi `{...}` dan `{}`, indeks 0 sampai `JUMLAH - 1`, membaca dan mencetak dengan perulangan |
| `batas_indeks.cpp` | Indeks di luar batas lolos compile dan menghasilkan sampah; penjaga batas ditulis sendiri |
| `larik_fungsi.cpp` | Larik sebagai parameter: `rerata`, `indeksTerbesar`, `cariNama` (`const`, hanya membaca) dan `naikkanSemua` (mengubah larik pemanggil) |
| `urutkan.cpp` | Selection sort menurun pada dua larik sejajar dengan `indeksTertinggi` dan `tukar` dari Pertemuan 9; jejak tiap putaran |
| `sinilai_v08_awal.cpp` | Starter SiNilai v0.8: main, prototipe, semua fungsi v0.7, dan `tukar` sudah jadi; enam fungsi berparameter larik TODO |
| `contoh_masukan.txt` | Sama dengan Pertemuan 7 dan 9 (sengaja berantakan) |
| `.vscode/`, `.gitignore` | Sama dengan pertemuan sebelumnya |

## Fungsi baru SiNilai v0.8

| Fungsi | Parameter larik | Mengembalikan | Status |
|---|---|---|---|
| `rerataKelas(const double nilai_akhir[], int jumlah)` | hanya membaca | `double` | Selesai (TODO 1) |
| `hitungLulus(const double nilai_akhir[], int jumlah)` | hanya membaca | `int` | Selesai (TODO 2) |
| `indeksTertinggi(const double nilai_akhir[], int mulai, int jumlah)` | hanya membaca | `int` indeks | Selesai (TODO 3) |
| `urutkanMenurun(string nama[], string npm[], double nilai_akhir[], string huruf[], int jumlah)` | mengubah empat larik sejajar | `void` | Selesai (TODO 4) |
| `cetakPeringkat(const string nama[], const string npm[], const double nilai_akhir[], const string huruf[], int jumlah)` | hanya membaca | `void` | Selesai (TODO 5) |
| `hitungSebaran(const string huruf[], int jumlah, int& a, ..., int& e)` | hanya membaca; lima referensi | `void` | Selesai (TODO 6) |

Perbedaan keluaran dengan v0.7 pada `contoh_masukan.txt` hanya tiga: baris judul, prompt jumlah yang kini
menyebut batas 1 sampai 50, dan blok baru `=== Peringkat Kelas ===` (terurut menurun) sebelum Laporan Kelas.

## Yang dikumpulkan mahasiswa

Folder `p10` di repository `pt-NPM` berisi `sinilai_v08.cpp`. Lihat Modul Pertemuan 10 bagian E.

## Deklarasi AI

- **Label AI**: AI 1 (Penggunaan AI diperbolehkan dengan deklarasi jujur).
- **Alat AI yang digunakan**: Gemini (Google).
- **Tujuan & Prompt Penggunaan**: Digunakan untuk menanyakan penjelasan konsep larik satu dimensi sebagai parameter fungsi (penggunaan `const` untuk fungsi pembaca dan non-`const` untuk fungsi pengubah), mengonfirmasi alur penukaran empat larik sejajar (`nama`, `npm`, `nilai_akhir`, `huruf`) pada *selection sort*, serta memeriksa kembali bagian format perataan kolom di `cetakPeringkat`.
- **Umpan Balik AI & Penyesuaian**: AI mengingatkan agar keempat larik sejajar ditukar bersamaan pada indeks yang sama di dalam `urutkanMenurun` serta menambahkan `right << setw(2)` di awal `cetakPeringkat` untuk menetralkan perataan `left` yang tertinggal dari fungsi `cetakBaris`.
- **Cara Memeriksa & Verifikasi**:
  1. Mengompilasi `sinilai_v08.cpp` dengan flag baseline kelas (`g++ -std=c++20 -Wall -Wextra -Wpedantic -g sinilai_v08.cpp -o sinilai_v08`) hingga bersih tanpa error maupun warning.
  2. Menjalankan pengujian otomatis menggunakan berkas `contoh_masukan.txt` (`./sinilai_v08 < contoh_masukan.txt`) dan mencocokkan urutan peringkat serta Laporan Kelas dengan patokan modul.
  3. Melakukan pengujian input manual untuk memastikan batas jumlah `0` dan `51` ditolak, serta dua mahasiswa dengan nilai sama tetap mempertahankan urutan input yang lebih dulu.