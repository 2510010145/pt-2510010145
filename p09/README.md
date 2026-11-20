# P09 Fungsi dan Pemrograman Modular

Folder kode Pertemuan 9 Pemrograman Terstruktur, pertemuan pertama setelah UTS. Flowchart mulai memakai
simbol kelima: proses terdefinisi (persegi bergaris ganda) untuk pemanggilan fungsi; isi fungsinya digambar
sebagai flowchart tersendiri yang diawali "Mulai namaFungsi" dan diakhiri "Kembali".

## Isi

| Berkas | Kegunaan |
|---|---|
| `fungsi_dasar.cpp` | Prototipe, definisi, parameter, return; fungsi `void`; memanggil fungsi tiga kali |
| `nilai_vs_referensi.cpp` | Pass by value (salinan) vs pass by reference (`&`); `tukar(a, b)` |
| `lingkup.cpp` | Variabel lokal lahir dan mati bersama fungsinya; variabel global diubah diam-diam dari dua fungsi |
| `baca_aman.cpp` | Pelunasan utang P7: empat salinan pembacaan aman menjadi satu fungsi `bacaKomponen(label)` dan `bacaNama()` |
| `sinilai_v07_awal.cpp` | Starter SiNilai v0.7: main dan prototipe sudah jadi, tiga fungsi terisi, enam fungsi TODO diisi dari v0.6 milikmu |
| `contoh_masukan.txt` | Sama dengan Pertemuan 7 (sengaja berantakan); keluaran v0.7 harus persis sama dengan v0.6 |
| `.vscode/`, `.gitignore` | Sama dengan pertemuan sebelumnya |

## Fungsi-fungsi SiNilai v0.7

| Fungsi | Parameter | Mengembalikan | Status di starter |
|---|---|---|---|
| `bacaJumlah()` | tidak ada | `int` jumlah mahasiswa yang sah | sudah diisi (contoh) |
| `bacaNama()` | tidak ada | `string` nama yang sah dan rapi | TODO 2 |
| `bacaKomponen(string label)` | label (by value) | `double` 0 sampai 100 | TODO 1 |
| `bacaData(string& nama, string& npm, double& ...)` | enam referensi | `void`; mengisi variabel main | TODO 3 |
| `hitungNilaiAkhir(double, double, double, double)` | empat komponen | `double` nilai akhir | sudah diisi (contoh) |
| `hurufMutu(double nilai_akhir)` | nilai akhir | `string` huruf | TODO 4 |
| `cetakBaris(string, double, string, bool)` | data satu mahasiswa | `void` | sudah diisi (contoh) |
| `perbaruiPenghitung(char awal, int& a, ..., int& e)` | huruf pertama dan lima referensi | `void`; menambah penghitung main | TODO 5 |
| `cetakSebaran(int a, ..., int e)` | lima penghitung (by value) | `void` | TODO 6 |

Bobot komponen ditulis sebagai konstanta global (`const`), bukan variabel global: konstanta tidak pernah
berubah sehingga aman dibaca dari fungsi mana pun.

## Yang dikumpulkan mahasiswa

Folder `p09` di repository `pt-NPM` berisi `sinilai_v07.cpp`. Lihat Modul Pertemuan 9 bagian E.

## Deklarasi AI

Menggunakan **Gemini** (Label AI 1) untuk:
1. Membantu memindahkan blok validasi angka (`bacaKomponen`) dan validasi serta perapian nama (`bacaNama`) dari `sinilai_v06.cpp` ke dalam fungsi terpisah sesuai kerangka `sinilai_v07_awal.cpp` (TODO 1 & TODO 2).
2. Membantu menyusun fungsi `bacaData` dan `perbaruiPenghitung` menggunakan parameter referensi (`&`) agar nilai yang dibaca dan dihitung tersimpan kembali ke variabel milik `main` tanpa menggunakan variabel global (TODO 3 & TODO 5).
3. Membantu menyusun fungsi `hurufMutu` dengan pengembalian nilai langsung (`return`) pada setiap cabang dan `cetakSebaran` untuk mencetak grafik batang sebaran huruf mutu (TODO 4 & TODO 6).

Cara memeriksa: Kode hasil bantuan AI dibaca ulang alur pemanggilan dan tipe parameternya, dikompilasi menggunakan flag ketat (`g++ -std=c++20 -Wall -Wextra -Wpedantic`) hingga bebas *error* maupun *warning*, lalu diuji dengan berkas `contoh_masukan.txt` untuk memastikan seluruh jebakan input tertolak dan keluaran akhirnya identik dengan `v0.6`.