#include <iostream> // header
using namespace std; // header

int main() {
    long long hargaHp;
    long long dp;
    float sukuB = 0;
    int Badmin = 0;
    string kategori;
    int bulan;

    system("cls");
    cout << "==============================\n";
    cout << "SELAMAT DATANG DI KONTER HP\n";
    cout << "      BILLI JAYA CELL\n";
    cout << "==============================\n";

    cout << "Masukkan Harga HP : ";
    cin >> hargaHp;

    if (hargaHp < 1000000) {
        cout << "Maaf harga hp terlalu murah";
        return 0;
    }

    cout << "Masukkan DP(uang muka) : ";
    cin >> dp;

    if (dp < 0.25 * hargaHp) {
        cout << "Maaf, DP minimal adalah Rp " << 0.25 * hargaHp << " pengajuan kredit di tolak";   
        return 0;
    }  

    int persentase_dp = (int)((dp * 100) / hargaHp);

    switch (persentase_dp) {
        case 25 ... 40:
        kategori = "DP 25% - 40% (Risiko Rendah)"; 
        sukuB = 2.5;
        Badmin = 50000;
        break;

        case 41 ... 60:
        kategori = "DP 41% - 60% (Risiko Menengah)"; 
        sukuB = 1.5;
        Badmin = 0;
        break;

        case 61 ... 99:
        kategori = "DP 61% - 99% (Risiko Rendah)"; 
        sukuB = 0.5;
        Badmin = 0;
        break;

        case 100:
        kategori = "DP 100% (Lunas)"; 
        sukuB = 0;
        Badmin = 0;
        break;
        
        default:
        cout << "error";
        return 0;
    }
    
    cout << "\n";

    cout << "--- ANALISIS KREDIT ANDA ---\n";
    cout << "Harga Barang   : " << hargaHp << endl; 
    cout << "Uang Muka (DP) : " << dp << " (" << persentase_dp << "%" << ")" << endl; 
    cout << "Kategori DP    : " << kategori << endl; 
    cout << "Suku Bunga     : " << sukuB << "% per bulan" << endl; 
    cout << "Biaya Admin    : Rp " << Badmin << endl; 

    cout << "\n";

    do {
        cout << "Masukkan Tenor (bulan, kelipatan 3) : ";
        cin >> bulan;

        if (bulan % 3 != 0) 
        cout << "Input tidak valid! Tenor harus kelipatan 3\n";
    } while (bulan <= 0 || bulan % 3 != 0);

    long long pokokPj = (hargaHp - dp) + Badmin;
    long long totbung = pokokPj * (sukuB / 100.0) * bulan;
    long long totpin = pokokPj + totbung;
    long long angperbu = totpin / bulan;

    cout << "--- RINCIAN ANGSURAN ---\n";
    cout << "Pokok Pinjaman : " << pokokPj << endl;
    cout << "Total Bunga    : " << totbung << endl;
    cout << "Total Pinjaman : " << totpin << endl;
    cout << "Angsuran/Bulan : " << angperbu << " (selama " << bulan << " bulan)" << endl;
    cout << "\n";
    cout << "==================================" << endl;
    cout << " Terima kasih telah berbelanja!" << endl;
    cout << "==================================" << endl;
}
