#include <iomanip>
#include <iostream>
#include <string>

using namespace std;

int main() {
    const double BOBOT_KEHADIRAN = 0.10;
    const double BOBOT_MINGGUAN = 0.45;
    const double BOBOT_UTS = 0.25;
    const double BOBOT_UAS = 0.20;

    int jumlah_mhs = 0;

    cout << "=== SiNilai v0.5 ===\n";

    // Membaca jumlah mahasiswa (minimal 1)
    do {
        cout << "Jumlah mahasiswa (paling sedikit 1): ";
        cin >> jumlah_mhs;
    } while (jumlah_mhs < 1);

    // TODO 1: Atur cout supaya angka pecahan tampil dengan dua angka di belakang koma
    cout << fixed << setprecision(2);

    double total_nilai_kelas = 0;
    int jumlah_lulus = 0;

    // TODO 2: Deklarasikan lima penghitung huruf mutu (A, B, C, D, E) mulai dari 0
    int jumlah_a = 0;
    int jumlah_b = 0;
    int jumlah_c = 0;
    int jumlah_d = 0;
    int jumlah_e = 0;

    // TODO 3: Deklarasikan nilai tertinggi (mulai -1) dan nama tertinggi
    double nilai_tertinggi = -1;
    string nama_tertinggi = "";

    for (int i = 1; i <= jumlah_mhs; i++) {
        string nama;
        string npm;
        double kehadiran = 0;
        double mingguan = 0;
        double uts = 0;
        double uas = 0;

        cout << "\n--- Mahasiswa ke-" << i << " dari " << jumlah_mhs << " ---\n";
        cout << "Nama      : ";
        getline(cin >> ws, nama);
        cout << "NPM       : ";
        getline(cin >> ws, npm);
        cout << "Kehadiran : ";
        cin >> kehadiran;
        cout << "Mingguan  : ";
        cin >> mingguan;
        cout << "UTS       : ";
        cin >> uts;
        cout << "UAS       : ";
        cin >> uas;

        // Hitung nilai akhir sesuai bobot (0.10, 0.45, 0.25, 0.20)
        double nilai_akhir = kehadiran * BOBOT_KEHADIRAN
                           + mingguan * BOBOT_MINGGUAN
                           + uts * BOBOT_UTS
                           + uas * BOBOT_UAS;

        // Penentuan huruf mutu & status lulus
        string huruf_mutu;
        bool lulus = nilai_akhir >= 60;

        if (nilai_akhir >= 80) {
            huruf_mutu = "A";
        } else if (nilai_akhir >= 75) {
            huruf_mutu = "B+";
        } else if (nilai_akhir >= 70) {
            huruf_mutu = "B";
        } else if (nilai_akhir >= 65) {
            huruf_mutu = "C+";
        } else if (nilai_akhir >= 60) {
            huruf_mutu = "C";
        } else if (nilai_akhir >= 40) {
            huruf_mutu = "D";
        } else {
            huruf_mutu = "E";
        }

        // TODO 4: Cetak satu baris berkolom rapi untuk setiap mahasiswa
        cout << "  " << left << setw(20) << nama
             << right << setw(7) << nilai_akhir
             << "  " << left << setw(3) << huruf_mutu;
        if (lulus) {
            cout << "Lulus\n";
        } else {
            cout << "Belum lulus\n";
        }

        // Akumulasi data kelas
        if (lulus) {
            jumlah_lulus++;
        }
        total_nilai_kelas += nilai_akhir;

        // TODO 5: switch untuk menambah penghitung huruf mutu berdasarkan huruf pertamanya
        switch (huruf_mutu[0]) {
            case 'A':
                jumlah_a++;
                break;
            case 'B':
                jumlah_b++;
                break;
            case 'C':
                jumlah_c++;
                break;
            case 'D':
                jumlah_d++;
                break;
            default:
                jumlah_e++;
                break;
        }

        // TODO 6: Pola "ingat yang terbesar sejauh ini" untuk nilai tertinggi
        if (nilai_akhir > nilai_tertinggi) {
            nilai_tertinggi = nilai_akhir;
            nama_tertinggi = nama;
        }
    }

    // Hitung rata-rata kelas
    double rata_rata_kelas = total_nilai_kelas / jumlah_mhs;

    // TODO 7: Cetak Laporan Kelas
    cout << "\n=== Laporan Kelas ===\n";
    cout << "Jumlah mahasiswa : " << jumlah_mhs << "\n";
    cout << "Lulus            : " << jumlah_lulus << "\n";
    cout << "Belum lulus      : " << (jumlah_mhs - jumlah_lulus) << "\n";
    cout << "Rata-rata kelas  : " << rata_rata_kelas << "\n";
    cout << "Tertinggi        : " << nama_tertinggi << " (" << nilai_tertinggi << ")\n";

    // TODO 8 & 9: Perulangan bersarang untuk menampilkan sebaran huruf mutu dalam bentuk batang (#)
    cout << "\nSebaran huruf mutu:\n";
    for (char huruf = 'A'; huruf <= 'E'; huruf++) {
        int banyak = 0;

        // Memasukkan nilai dari penghitung yang sesuai
        if (huruf == 'A') {
            banyak = jumlah_a;
        } else if (huruf == 'B') {
            banyak = jumlah_b;
        } else if (huruf == 'C') {
            banyak = jumlah_c;
        } else if (huruf == 'D') {
            banyak = jumlah_d;
        } else {
            banyak = jumlah_e;
        }

        cout << huruf << " | ";

        // Perulangan dalam: mencetak karakter '#' sebanyak nilai 'banyak'
        for (int j = 1; j <= banyak; j++) {
            cout << "#";
        }
        cout << " " << banyak << "\n";
    }

    return 0;
}
