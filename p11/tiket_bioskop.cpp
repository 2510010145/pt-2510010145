// Pemesanan Tiket Bioskop, tahap 3 (selesai): semua fungsi sudah dirinci sesuai rancangan,
// bebas error dan bebas warning.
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

// Mencetak daftar nomor kursi beserta status ketersediaannya (Kosong/Terisi).
void tampilkanDenah(const int nomor[], const bool terisi[], int jumlah) {
    cout << "\n=== Denah Kursi Bioskop ===\n";
    for (int i = 0; i < jumlah; i++) {
        cout << "Kursi " << right << setw(2) << nomor[i]
             << "  " << (terisi[i] ? "Terisi" : "Kosong") << "\n";
    }
}

// Memproses pemesanan satu kursi kosong atas nama pembeli dan mencetak tiketnya.
void pesanTiket(const int nomor[], bool terisi[], string pemesan[], int jumlah, int harga) {
    cout << "\n=== Silahkan memesan tiket ===\n";
    tampilkanDenah(nomor, terisi, jumlah);
    int nomor_kursi = bacaBulat("Nomor kursi", 1, jumlah);
    int i = nomor_kursi - 1;

    if (terisi[i]) {
        cout << "Kursi " << nomor_kursi << " sedang dipesan.\n";
    } else {
        string nama;
        cout << "Nama pemesan: ";
        getline(cin, nama);
        while (nama.empty()) {
            cout << "Nama tidak boleh kosong. Nama pemesan: ";
            getline(cin, nama);
        }
        terisi[i] = true;
        pemesan[i] = nama;
        cetakTiket(nomor[i], pemesan[i], harga);
    }
}

// Membatalkan pesanan kursi terisi agar kembali kosong.
void batalkanTiket(bool terisi[], string pemesan[], int jumlah) {
    cout << "\n=== Membatalkan Tiket ===\n";
    int nomor_kursi = bacaBulat("Nomor kursi yang dibatalkan", 1, jumlah);
    int i = nomor_kursi - 1;

    if (!terisi[i]) {
        cout << "Kursi " << nomor_kursi << " tidak sedang dipesan.\n";
    } else {
        cout << "Pengembalian tiket untuk kursi " << nomor_kursi
             << " dari " << pemesan[i] << " berhasil.\n";
        terisi[i] = false;
        pemesan[i] = "";
    }
}

// Mencetak daftar kursi terisi beserta total pendapatan sesi.
void cetakRekap(const bool terisi[], const string pemesan[], int jumlah, int harga) {
    cout << "\n=== Rekap pendapatan ===\n";
    int total_terisi = 0;
    for (int i = 0; i < jumlah; i++) {
        if (terisi[i]) {
            cout << "Kursi " << right << setw(2) << i + 1 << " - "
                 << left << setw(20) << pemesan[i] << " : Rp " << harga << "\n";
            total_terisi++;
        }
    }
    if (total_terisi == 0) cout << "(Belum ada kursi yang dipesan)\n";
    cout << "Total kursi terisi: " << total_terisi << "\n";
    cout << "Total pendapatan: " << total_terisi * harga << "\n";
}

// Membaca bilangan bulat dalam rentang [bawah, atas] hingga valid.
int bacaBulat(string label, int bawah, int atas) {
    int n = 0;
    cout << label << ": ";
    cin >> n;
    while (cin.fail() || n < bawah || n > atas) {
        cin.clear();
        cin.ignore(1000, '\n');
        cout << "Harus bilangan bulat " << bawah << " sampai " << atas << ". Coba lagi: ";
        cin >> n;
    }
    cin.ignore(1000, '\n');
    return n;
}

// Mencetak rincian bukti pemesanan satu tiket ke layar.
void cetakTiket(int nomor_kursi, string nama_pemesan, int harga) {
    cout << "\n=== Tiket Bioskop ===\n";
    cout << "Kursi: " << nomor_kursi << "\n";
    cout << "Pemesan: " << nama_pemesan << "\n";
    cout << "Harga: Rp " << harga << "\n";
}