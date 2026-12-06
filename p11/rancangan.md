# Rancangan Top-Down: Pembelian Tiket Bioskop

Contoh rancangan yang sudah terisi, mengikuti Format Rancangan Top-Down (03_Modul). Rancangan ini
ditulis SEBELUM kantin_tahap1.cpp dibuat; kode hanya mengikuti apa yang sudah diputuskan di sini.

## 1. Masalah dan pengguna

Petugas Tiket Bioskop melayani pembeli satu persatu:mengecek ketersediaan kursi di denah (1 sampe 15), mencatat pemesanan kuri kosong atas nama pembeli beserta cetak bukti tiketnya, serta membatalkan pesanan jika pembeli batal menonoton. di akhir sesi petugas ingin melihat rekap kusi yang terisi beserta total pendapatan tiket.pengguna: satu petugas loket bioskop, yang menjalankan program di satukomputer melalui terminal (teks).

## 2. Data yang disimpan (larik sejajar, indeks yang sama = satu menu)

| Larik | Tipe | Isi | Berubah selama program? |
|---|---|---|---|
| `nama_kursi[MAKS_KURSI]` | `int` | nomor kursi bioskop (1 sampe 15) | tidak (tetap dari awal sampe loket tutup) |
| `terisi[MAKS_KURSI]` | `bool` | penanda status ketersediaan kursi ( false berarti kosong, treu berarti sudah terisi) | ya, berubah menjadi true saat tiket dipesan, dan kembali menjadi false saat pesanan dibatalkan  |
| `pemesanan[MAKS_KURSI]` | `string` | Nama pembeli yang memesan kursi pada indeks tersebut | ya, diisi nama pembeli saat memesan tiket, dan dikosongkan ("") kembali saat tiket dibatalkan |
| `jumlah_kursi` | `int` | jumlah kursi yang dipakai (15 dari kapasitas MAKS_KURSI = 15) dan harga satuan lembar tiket (3500 rupiah) | tidak |
| `HARGA_TIKET` | `const int` | jumlah kursi yang dipakai (15 dari kapasitas MAKS_KURSI = 15) dan harga satuan lembar tiket (3500 rupiah) | tidak |

## 3. Bagan hierarki

```
main
 |- bacaBulat            (tingkat 2, dipakai juga oleh layaniPembeli)
 |- tampilkanMenu        (tingkat 1)
 |- layaniPembeli        (tingkat 1)
 |    |- tampilkanMenu
 |    |- bacaBulat
 |    |- cetakStruk      (tingkat 2)
 |- cetakRekap           (tingkat 1)
      |- indeksTerlaris  (tingkat 2)
```

## 4. Tabel fungsi

| Fungsi | Tugas (satu kalimat) | Parameter | Mengembalikan | Tahap |
|---|---|---|---|---|
| `main` | Menu utama berulang: lihat menu, layani, rekap, selesai | - | 0 | 1 |
| `bacaBulat(label, bawah, atas)` | Membaca bilangan bulat dalam rentang sampai sah | label, batas bawah, batas atas | `int` yang sah | 2 |
| `tampilkanMenu(nama, harga, stok, jumlah)` | Mencetak daftar menu bernomor dengan harga dan stok | empat larik/jumlah, hanya dibaca (`const`) | `void` | 2 |
| `layaniPembeli(nama, harga, stok, terjual, jumlah)` | Satu pembeli: pilih menu berulang, struk, kurangi stok, tambah terjual | `stok` dan `terjual` diubah (tanpa `const`) | `void` | 3 |
| `cetakStruk(nama, harga, beli, jumlah)` | Mencetak rincian pembelian dan totalnya | tiga larik `const` dan jumlah | `int` total | 3 |
| `cetakRekap(nama, harga, terjual, jumlah)` | Mencetak penjualan tiap menu, total, dan terlaris | tiga larik `const` dan jumlah | `void` | 2 |
| `indeksTerlaris(terjual, jumlah)` | Indeks menu dengan terjual terbanyak | larik `const` dan jumlah | `int` indeks | 2 |

## 5. Rencana tahap

1. Tahap 1 (kerangka): `main` lengkap, semua fungsi stub. Dibangun, dijalankan, menu bisa dipilih.
2. Tahap 2: `bacaBulat`, `tampilkanMenu`, `cetakRekap`, `indeksTerlaris`. Menu 1 dan 3 sudah benar.
3. Tahap 3: `layaniPembeli` dan `cetakStruk`. Semua menu bekerja; uji dengan `contoh_masukan.txt`.

## 6. Uji yang direncanakan

- Beli 2 Nasi Goreng dan 5 Es Teh: struk 55000, stok Nasi Goreng menjadi 8.
- Minta 20 Nasi Goreng saat sisa 8: ditolak; beli 8 lalu minta lagi: "habis".
- Ketik `abc` pada nomor menu: ditolak, tidak ada perulangan tanpa akhir.
- Rekap: Nasi Goreng 10, Es Teh 5, total 175000, terlaris Nasi Goreng.
