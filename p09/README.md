# P09 Fungsi dan Pemrograman Modular

Folder kode Pertemuan 9 Pemrograman Terstruktur, pertemuan pertama setelah UTS[cite: 5, 6]. Flowchart mulai memakai
simbol kelima: proses terdefinisi (persegi bergaris ganda) untuk pemanggilan fungsi; isi fungsinya digambar
sebagai flowchart tersendiri yang diawali "Mulai namaFungsi" dan diakhiri "Kembali"[cite: 6].

## Isi

| Berkas | Kegunaan |
|---|---|
| `fungsi_dasar.cpp` | Prototipe, definisi, parameter, return; fungsi `void`; memanggil fungsi tiga kali[cite: 7, 14] |
| `nilai_vs_referensi.cpp` | Pass by value (salinan) vs pass by reference (`&`); `tukar(a, b)`[cite: 8] |
| `lingkup.cpp` | Variabel lokal lahir dan mati bersama fungsinya; variabel global diubah diam-diam dari dua fungsi[cite: 9, 10] |
| `baca_aman.cpp` | Pelunasan utang P7: empat salinan pembacaan aman menjadi satu fungsi `bacaKomponen(label)` dan `bacaNama()`[cite: 11, 15] |
| `sinilai_v07_awal.cpp` | Starter SiNilai v0.7: main dan prototipe sudah jadi, tiga fungsi terisi, enam fungsi TODO diisi dari v0.6 milikmu[cite: 15, 16, 17] |
| `contoh_masukan.txt` | Sama dengan Pertemuan 7 (sengaja berantakan); keluaran v0.7 harus persis sama dengan v0.6[cite: 13, 17] |
| `.vscode/`, `.gitignore` | Sama dengan pertemuan sebelumnya |

## Fungsi-fungsi SiNilai v0.7

| Fungsi | Parameter | Mengembalikan | Status di starter |
|---|---|---|---|
| `bacaJumlah()` | tidak ada | `int` jumlah mahasiswa yang sah[cite: 12] | sudah diisi (contoh)[cite: 15] |
| `bacaNama()` | tidak ada | `string` nama yang sah dan rapi[cite: 12] | TODO 2[cite: 16] |
| `bacaKomponen(string label)` | label (by value)[cite: 11, 12] | `double` 0 sampai 100[cite: 11, 12] | TODO 1[cite: 16] |
| `bacaData(string& nama, string& npm, double& ...)` | enam referensi[cite: 12] | `void`; mengisi variabel main[cite: 12, 17] | TODO 3[cite: 17] |
| `hitungNilaiAkhir(double, double, double, double)` | empat komponen[cite: 7, 12] | `double` nilai akhir[cite: 7, 12] | sudah diisi (contoh)[cite: 15] |
| `hurufMutu(double nilai_akhir)` | nilai akhir[cite: 12] | `string` huruf[cite: 12] | TODO 4[cite: 17] |
| `cetakBaris(string, double, string, bool)` | data satu mahasiswa[cite: 13] | `void`[cite: 13] | sudah diisi (contoh)[cite: 15] |
| `perbaruiPenghitung(char awal, int& a, ..., int& e)` | huruf pertama dan lima referensi[cite: 12] | `void`; menambah penghitung main[cite: 12, 17] | TODO 5[cite: 17] |
| `cetakSebaran(int a, ..., int e)` | lima penghitung (by value)[cite: 13] | `void`[cite: 13] | TODO 6[cite: 17] |

Bobot komponen ditulis sebagai konstanta global (`const`), bukan variabel global: konstanta tidak pernah
berubah sehingga aman dibaca dari fungsi mana pun[cite: 10, 13].

## Yang dikumpulkan mahasiswa

Folder `p09` di repository `pt-NPM` berisi `sinilai_v07.cpp`[cite: 4, 18]. Lihat Modul Pertemuan 9 bagian E[cite: 18].

## Deklarasi AI

### Alat AI yang digunakan

Gemini.

### Untuk apa AI digunakan

AI digunakan sebagai alat bantu untuk:
- memahami konsep pemrograman modular, prototipe fungsi, serta perbedaan *pass by value* dan *pass by reference* (`&`)[cite: 5, 8];
- memindahkan blok validasi angka (`bacaKomponen`) dan validasi serta perapian nama (`bacaNama`) dari `sinilai_v06.cpp` ke fungsi terpisah sesuai kerangka `sinilai_v07_awal.cpp` (TODO 1 & TODO 2)[cite: 15, 16];
- menyusun fungsi `bacaData` dan `perbaruiPenghitung` menggunakan parameter referensi (`&`) agar data tersimpan ke variabel `main` tanpa variabel global (TODO 3 & TODO 5)[cite: 4, 17];
- menyusun fungsi `hurufMutu` dengan pengembalian nilai langsung (`return`) pada setiap cabang serta `cetakSebaran` untuk grafik batang (TODO 4 & TODO 6)[cite: 17].

### Prompt yang digunakan

Diskusi pemahaman materi Pertemuan 9 (fungsi, referensi, dan lingkup variabel)[cite: 5], panduan penyelesaian TODO 1–6 pada kerangka `sinilai_v07_awal.cpp`[cite: 15, 16, 17], serta pemeriksaan hasil kompilasi dan pengujian `SiNilai v0.7`[cite: 4, 17].

### Cara memeriksa hasil AI

Program dibangun menggunakan `g++` dengan opsi `-std=c++20 -Wall -Wextra -Wpedantic` hingga bebas dari *error* maupun *warning*[cite: 4, 14]. Setelah itu, program diuji dengan berkas `contoh_masukan.txt` (`./sinilai_v07 < contoh_masukan.txt`) dan keluarannya dibandingkan dengan hasil `SiNilai v0.6`[cite: 4, 17]. Pengujian menunjukkan seluruh jebakan masukan ditolak, nama dirapikan menjadi *Title Case*, dan laporan kelas identik dengan versi sebelumnya (6 mahasiswa, 4 lulus, 2 belum lulus, rata-rata 64.66, tertinggi Dewi Lestari 90.00)[cite: 4, 37].