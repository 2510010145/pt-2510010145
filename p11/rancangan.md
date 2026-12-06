# Rancangan Top-Down: Pembelian Tiket Bioskop

Rancangan ini ditulis sebelum `tiket_bioskop.cpp` dibuat; kode hanya mengikuti apa yang sudah diputuskan di sini.

## 1. Masalah dan pengguna

Petugas tiket bioskop melayani pembeli satu per satu: mengecek ketersediaan kursi di denah (`1` sampai `15`), mencatat pemesanan kursi kosong atas nama pembeli beserta cetak bukti tiketnya, serta membatalkan pesanan jika pembeli batal menonton. Di akhir sesi petugas ingin melihat rekap kursi yang terisi beserta total pendapatan tiket. Pengguna adalah satu petugas loket bioskop yang menjalankan program di satu komputer melalui terminal (teks).

## 2. Data yang disimpan (larik sejajar, indeks yang sama = satu kursi)

| Larik | Tipe | Isi | Berubah selama program? |
|---|---|---|---|
| `nomor_kursi[MAKS_KURSI]` | `int` | Nomor kursi bioskop (`1` sampai `15`) | Tidak (tetap dari awal sampai loket ditutup) |
| `terisi[MAKS_KURSI]` | `bool` | Penanda status ketersediaan kursi (`false` berarti kosong, `true` berarti sudah terisi) | Ya, berubah menjadi `true` saat tiket dipesan, dan kembali menjadi `false` saat pesanan dibatalkan |
| `pemesan[MAKS_KURSI]` | `string` | Nama pembeli yang memesan kursi pada indeks tersebut | Ya, diisi nama pembeli saat memesan tiket, dan dikosongkan (`""`) kembali saat tiket dibatalkan |
| `jumlah_kursi` | `int` | Jumlah kursi yang dipakai (`15` dari kapasitas `MAKS_KURSI = 15`) | Tidak |
| `HARGA_TIKET` | `const int` | Harga satuan satu lembar tiket (`35000` rupiah) | Tidak |

## 3. Bagan hierarki

```text
main
|- bacaBulat            (tingkat 2, juga dipanggil ulang di dalam pesanTiket dan batalkanTiket)
|- tampilkanDenah       (tingkat 1)
|- pesanTiket           (tingkat 1)
|    |- tampilkanDenah
|    |- bacaBulat
|    |- cetakTiket      (tingkat 2)
|- batalkanTiket        (tingkat 1)
|    |- bacaBulat
|- cetakRekap           (tingkat 1)
```

## 4. Tabel fungsi

| Fungsi | Tugas (satu kalimat) | Parameter | Mengembalikan | Tahap |
|---|---|---|---|---|
| `main` | Mengulang menu utama loket (lihat denah, pesan, batalkan, rekap, selesai) | `-` | `0` | 1 |
| `bacaBulat(label, bawah, atas)` | Membaca bilangan bulat dalam rentang tertentu hingga valid | label serta batas bawah-atas | `int` yang sah | 2 |
| `tampilkanDenah(nomor, terisi, jumlah)` | Mencetak daftar nomor kursi beserta status ketersediaannya | dua larik serta jumlah, hanya dibaca (`const`) | `void` | 2 |
| `pesanTiket(nomor, terisi, pemesan, jumlah, harga)` | Memproses pemesanan kursi kosong atas nama pembeli disertai cetak tiket | parameter `terisi` serta `pemesan` diubah (tanpa `const`) | `void` | 3 |
| `cetakTiket(nomor_kursi, nama_pemesan, harga)` | Mencetak rincian bukti pemesanan satu tiket ke layar | nomor kursi, nama pemesan, harga | `void` | 3 |
| `batalkanTiket(terisi, pemesan, jumlah)` | Membatalkan pesanan kursi terisi agar kembali kosong | `terisi` serta `pemesan` diubah (tanpa `const`) | `void` | 3 |
| `cetakRekap(terisi, pemesan, jumlah, harga)` | Mencetak daftar kursi terisi beserta total pendapatan sesi | larik `const`, jumlah, dan harga | `void` | 2 |

## 5. Rencana tahap

1. **Tahap 1 (kerangka):** `main` lengkap, semua fungsi berupa *stub*, program dibangun lalu dijalankan agar menu dapat dipilih.
2. **Tahap 2:** merinci `bacaBulat`, `tampilkanDenah`, serta `cetakRekap` sehingga menu 1 dan menu 4 bekerja benar.
3. **Tahap 3:** merinci `pesanTiket`, `cetakTiket`, serta `batalkanTiket` hingga seluruh menu berfungsi dan diuji menggunakan `contoh_masukan.txt`.

## 6. Uji yang direncanakan

- Memesan kursi kosong (misal kursi nomor 3 atas nama Andi) -> tiket tercetak senilai `35000`, status kursi 3 berubah menjadi terisi.
- Memesan ulang kursi yang sudah terisi (kursi nomor 3) -> sistem menolak pemesanan.
- Membatalkan pesanan kursi nomor 3 -> status kursi kembali kosong.
- Mengetik huruf (`abc`) saat diminta nomor kursi atau pilihan menu -> masukan ditolak tanpa terjadi perulangan tanpa akhir.
- Membuka rekap pendapatan setelah 2 kursi terisi -> menampilkan daftar pemesan beserta total pendapatan `70000`.