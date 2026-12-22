# P06 Perulangan Lanjutan: Bersarang, break, continue, Debugger, iomanip

Folder kode Pertemuan 6 Pemrograman Terstruktur. Setiap program berpasangan dengan flowchart di modul; pada perulangan bersarang ada dua panah yang kembali, dan pada break/continue ada panah yang "memotong jalan".

## Isi

| Berkas | Kegunaan |
|---|---|
| `sinilai_v05.cpp` | Program utama SiNilai v0.5 untuk tugas P06 |
| `contoh_masukan.txt` | Data masukan untuk menguji program sesuai modul |
| `README.md` | Informasi tugas dan deklarasi penggunaan AI |
| `latihan_mandiri/` | Program dan catatan Latihan Mandiri P06 |

## Kasus uji SiNilai v0.5 (`./sinilai_v05 < contoh_masukan.txt`)

| Mahasiswa | Komponen | Nilai akhir (2 desimal) | Huruf | Status |
|---|---|---|---|---|
| Siti Aminah | 100, 85.5, 78, 80 | 83.97 | A | Lulus |
| Budi Santoso | 80, 70, 65, 60 | 67.75 | C+ | Lulus |
| Rina Wati | 60, 50, 40, 55 | 49.50 | D | Belum lulus |
| Dewi Lestari | 90, 90, 90, 90 | 90.00 | A | Lulus |
| Eko Prasetyo | 75, 72, 70, 68 | 71.00 | B | Lulus |
| Fajar Nugroho | 30, 20, 35, 25 | 25.75 | E | Belum lulus |

Laporan kelas: 6 mahasiswa, 4 lulus, 2 belum lulus, rata-rata 64.66, tertinggi Dewi Lestari (90.00).
Sebaran huruf: A 2, B 1, C 1, D 1, E 1 (B+ dihitung sebagai B, C+ sebagai C).

Catatan: 83.975 tampil sebagai 83.97, bukan 83.98, karena di dalam komputer 83.975 tersimpan sebagai 83.97499...; pembulatan mengikuti angka yang tersimpan.

## Debugger

`launch.json` memakai `C:/msys64/ucrt64/bin/gdb.exe` dan program `<nama>.exe` hasil tasks.json. Di Linux hapus akhiran `.exe` dan ganti `miDebuggerPath` menjadi `/usr/bin/gdb`; di macOS ganti `MIMode` menjadi `lldb` dan hapus `miDebuggerPath`. Panduan lengkap: `03_Modul/Panduan_Debugger_VS_Code.docx`.

## Yang dikumpulkan mahasiswa

Folder `p06` di repository `pt-NPM` berisi `sinilai_v05.cpp`. Lihat Modul Pertemuan 6 bagian E.

## Deklarasi AI

### Alat AI yang digunakan

Gemini Advanced (Google AI).

### Untuk apa AI digunakan

AI digunakan sebagai asisten kolaborasi belajar untuk:
- memahami konsep perulangan bersarang (*nested loop*), kendali `break` dan `continue`, serta pemformatan keluaran menggunakan `<iomanip>`;
- menelusuri dan memperbaiki kesalahan pada `sinilai_v05.cpp` berdasarkan umpan balik penilaian (pembacaan NPM sebelum nilai komponen, rumus skor akhir berbobot `0.10`, `0.45`, `0.25`, `0.20`, batas huruf mutu `B+`/`B`/`C+`/`C`, format sebaran, serta konsistensi kurung kurawal pada `if-else`);
- memverifikasi hasil *build* dan pengujian program.

### Prompt yang digunakan

Prompt yang diajukan berupa diskusi perbaikan bug berdasarkan rincian nilai Tugas 6, penyesuaian struktur kode dengan modul P06, serta verifikasi keluaran terhadap `contoh_masukan.txt`.

### Cara memeriksa hasil AI

Saya menyusun dan mengompilasi ulang program menggunakan `g++` dengan bendera `-std=c++20 -Wall -Wextra -Wpedantic -g` hingga bersih (`0 error`, `0 warning`). Selanjutnya, saya menjalankan program dengan masukan `contoh_masukan.txt` dan memvalidasi seluruh keluarannya terhadap tabel kasus uji serta laporan kelas pada modul.

Hasil verifikasi menunjukkan enam baris mahasiswa tepat (`83.97`, `67.75`, `49.50`, `90.00`, `71.00`, `25.75`), jumlah mahasiswa `6`, `4` lulus, `2` belum lulus, rata-rata kelas `64.66`, tertinggi `Dewi Lestari (90.00)`, serta sebaran huruf mutu `A: 2, B: 1, C: 1, D: 1, E: 1`.

