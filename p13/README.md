# P13 struct dan Larik dari struct

Folder kode Pertemuan 13 Pemrograman Terstruktur. `struct` membundel beberapa ruang bertipe berbeda
menjadi satu tipe baru; larik dari `struct` menggantikan larik sejajar Pertemuan 10. Tanpa fungsi
anggota, tanpa constructor: itu bagian `class` di Pemrograman Berbasis Objek.

## Isi

| Berkas | Kegunaan |
|---|---|
| `struct_dasar.cpp` | Definisi `struct Mahasiswa`, akses ruang dengan titik, inisialisasi `{...}` dan `{}`, salin dan penugasan seluruh kotak sekaligus |
| `struct_fungsi.cpp` | `struct` sebagai parameter salinan (`cetakMahasiswa`), referensi pengisi (`bacaMahasiswa`), nilai kembalian (`buatMahasiswa`); salinan yang diubah tidak sampai ke pemanggil |
| `larik_struct.cpp` | `Mahasiswa daftar[MAKS]` dengan jumlah terpakai; `rerata`, `indeksTertinggi`, `cariNpm` (`const`); satu `tukarMahasiswa` menggantikan empat tukar; selection sort menurun |
| `sinilai_v10_awal.cpp` | Starter SiNilai v1.0: `struct`, `main`, prototipe, semua fungsi lama, `cetakBaris(Mahasiswa)`, dan `tukarMahasiswa` sudah jadi; TODO 1 sampai 7 |
| `contoh_masukan.txt` | Sama dengan Pertemuan 7, 9, dan 10 (sengaja berantakan) |
| `.vscode/`, `.gitignore` | Sama dengan pertemuan sebelumnya |

## SiNilai v1.0

```cpp
struct Mahasiswa {
    string nama;
    string npm;
    double nilai_akhir;
    string huruf;
};
Mahasiswa daftar[MAKS];
```

| Fungsi | Perubahan dari v0.8 | Status di starter |
|---|---|---|
| `bacaJumlah`, `bacaNama`, `bacaKomponen`, `bacaData`, `hitungNilaiAkhir`, `hurufMutu`, `perbaruiPenghitung`, `cetakSebaran` | tidak berubah | jadi |
| `Mahasiswa bacaMahasiswa()` | baru: memanggil `bacaData(m.nama, m.npm, ...)`, mengisi `m.nilai_akhir` dan `m.huruf`, mengembalikan satu kotak | TODO 1 |
| `void cetakBaris(Mahasiswa m)` | satu parameter menggantikan empat; `lulus` dihitung di dalam | jadi |
| `double rerataKelas(const Mahasiswa daftar[], int jumlah)` | `nilai_akhir[i]` menjadi `daftar[i].nilai_akhir` | TODO 2 |
| `int hitungLulus(const Mahasiswa daftar[], int jumlah)` | sama | TODO 3 |
| `int indeksTertinggi(const Mahasiswa daftar[], int mulai, int jumlah)` | sama; tetap `>` | TODO 4 |
| `void tukarMahasiswa(Mahasiswa& a, Mahasiswa& b)` | menggantikan `tukarAngka` dan `tukarTeks` | jadi |
| `void urutkanMenurun(Mahasiswa daftar[], int jumlah)` | empat tukar menjadi satu | TODO 5 |
| `void cetakPeringkat(const Mahasiswa daftar[], int jumlah)` | satu larik menggantikan empat | TODO 6 |
| `void hitungSebaran(const Mahasiswa daftar[], int jumlah, int& a, ..., int& e)` | `huruf[i][0]` menjadi `daftar[i].huruf[0]` | TODO 7 |

Keluaran v1.0 pada `contoh_masukan.txt` sama persis dengan v0.8 kecuali baris judul (`diff` hanya
menunjukkan baris 1). Starter memberi 17 warning `unused parameter` yang hilang satu per satu.

## Yang dikumpulkan mahasiswa

Folder `p13` di repository `pt-NPM` berisi `sinilai_v10.cpp`. Lihat Modul Pertemuan 13 bagian E.

## Deklarasi AI

* **AI yang digunakan:** Google Gemini
* **Prompt / Kegunaan:** Meminta panduan adaptasi fungsi dari `p10/sinilai_v08.cpp` ke `struct Mahasiswa` dan larik `Mahasiswa daftar[]` pada TODO 1 sampai 7 (`bacaMahasiswa`, `rerataKelas`, `hitungLulus`, `indeksTertinggi`, `urutkanMenurun`, `cetakPeringkat`, `hitungSebaran`), memeriksa hasil kompilasi dan `diff` terhadap `v0.8`, serta menyusun Deklarasi AI di `README.md`.
* **Umpan balik AI & Pemeriksaan:** AI memetakan konversi larik sejajar `v0.8` ke anggota `struct` (`daftar[i].<ruang>` dan `tukarMahasiswa`), membantu membersihkan komentar TODO dan indentasi, lalu seluruh program dikompilasi ulang dengan `-std=c++20 -Wall -Wextra -Wpedantic` (0 error, 0 warning), diuji dengan `contoh_masukan.txt` serta kasus batas (jumlah `51`, `0`, dan nilai sama), dan dibandingkan dengan keluaran `sinilai_v08` hingga hanya berbeda pada baris judul.