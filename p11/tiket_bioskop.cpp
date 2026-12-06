// Pemesanan Tiket Bioskop, tahap 1 (kerangka): main sudah lengkap sesuai rancangan, semua fungsi
// masih pengganti sementara (stub) yang hanya mencetak namanya. Program ini dibangun dan dijalankan:
// menunya sudah bisa dipakai walau belum mengerjakan apa-apa. Warning unused parameter pada stub
// adalah ukuran kemajuan: hilang satu per satu ketika fungsi dirinci.
#include <iomanip>
#include <iostream>
#include <string>

using namespace std;

const int MAKS_KURSI = 15;
const int HARGA_TIKET = 35000;

// Tingkat 1: empat sub-masalah yang dipanggil main
void tampilkanDenah(const int nomor[], const bool terisi[], int jumlah);
void pesanTiket(const int nomor[], bool terisi[], string pemesan[], int jumlah, int harga);
void batalkanTiket(bool terisi[], string pemesan[], int jumlah);
void cetakRekap(const bool terisi[], const string pemesan[], int jumlah, int harga);

// Tingkat 2: pembantu yang dipakai oleh tingkat 1 (bacaBulat juga dipakai main)
void cetakTiket(int nomor_kursi, string nama_pemesan, int harga);
int bacaBulat(string label, int bawah, int atas);

int main() {
    int nomor_kursi[MAKS_KURSI];
    bool terisi[MAKS_KURSI] = {};
    string pemesan[MAKS_KURSI];
    int jumlah_kursi = MAKS_KURSI;

    for (int i = 0; i < jumlah_kursi; i++) {
        nomor_kursi[i] = i + 1;
    }

    int pilihan = 0;
    do {
        cout << "\n=== Pemesanan Tiket Bioskop ===\n";
        cout << "1. Lihat denah kursi\n";
        cout << "2. Pesan tiket\n";
        cout << "3. Batalkan tiket\n";
        cout << "4. Rekap pendapatan\n";
        cout << "0. Selesai\n";
        pilihan = bacaBulat("Pilihan", 0, 4);

        switch (pilihan) {
            case 1:
                tampilkanDenah(nomor_kursi, terisi, jumlah_kursi);
                break;
            case 2:
                pesanTiket(nomor_kursi, terisi, pemesan, jumlah_kursi, HARGA_TIKET);
                break;
            case 3:
                batalkanTiket(terisi, pemesan, jumlah_kursi);
                break;
            case 4:
                cetakRekap(terisi, pemesan, jumlah_kursi, HARGA_TIKET);
                break;
            default:
                cout << "Loket ditutup. Terima kasih.\n";
        }
    } while (pilihan != 0);
    return 0;
}

// Pengganti sementara (stub): cukup memberi tahu bahwa ia dipanggil.
void tampilkanDenah(const int nomor[], const bool terisi[], int jumlah) {
    cout << "[belum dirinci] tampilkanDenah\n";
}

// Pengganti sementara (stub): cukup memberi tahu bahwa ia dipanggil.
void pesanTiket(const int nomor[], bool terisi[], string pemesan[], int jumlah, int harga) {
    cout << "[belum dirinci] pesanTiket\n";
}

// Pengganti sementara (stub): cukup memberi tahu bahwa ia dipanggil.
void batalkanTiket(bool terisi[], string pemesan[], int jumlah) {
    cout << "[belum dirinci] batalkanTiket\n";
}

// Pengganti sementara (stub): cukup memberi tahu bahwa ia dipanggil.
void cetakRekap(const bool terisi[], const string pemesan[], int jumlah, int harga) {
    cout << "[belum dirinci] cetakRekap\n";
}

// Pengganti sementara: membaca tanpa validasi dulu; validasinya dirinci pada tahap berikutnya.
int bacaBulat(string label, int bawah, int atas) {
    int n = 0;
    cout << label << ": ";
    cin >> n;
    return n;
}

// Pengganti sementara (stub): cukup memberi tahu bahwa ia dipanggil.
void cetakTiket(int nomor_kursi, string nama_pemesan, int harga) {
    cout << "[belum dirinci] cetakTiket\n";
}