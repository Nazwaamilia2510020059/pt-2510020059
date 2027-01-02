#include <fstream>
#include <iomanip>
#include <iostream>
#include <string>

using namespace std;

const int MAKS = 100;             // daya tampung larik
const string BERKAS = "data.txt"; // ganti sesuai tema, misal aset.txt

// TODO rancangan bagian 2: satu kotak per catatan. Ganti nama dan ruangnya sesuai tema.
struct Menu
{
    string namaMenu;
    int harga;
    int stok;
    int terjual;
};

// Pembantu umum (dipakai dari banyak tempat)
int bacaBulat(string label, int bawah, int atas);

// TODO rancangan bagian 3 dan 4: satu prototipe per kotak pada bagan hierarki
// Fungsi utama kasir
void tampilkanMenu(const Menu daftar[], int jumlah);
void layaniPembeli(Menu daftar[], int jumlah);
void cariMenu(const Menu daftar[], int jumlah);
void cetakRekap(const Menu daftar[], int jumlah);

// Fungsi penyimpanan untuk Pertemuan 16
int muatDaftar(Menu daftar[], string nama_berkas);
bool simpanDaftar(const Menu daftar[], int jumlah, string nama_berkas);

int main()
{
    Menu daftar[MAKS] = {
        {"Kopi Susu", 15000, 20, 0},
        {"Americano", 12000, 15, 0},
        {"Cappuccino", 18000, 10, 0}};

    int jumlah = 3;
    int pilihan;
    cout << "=== KASIR KEDAI KOPI ===\n";
    do
    {
        cout << "\n=== MENU UTAMA ===\n";
        cout << "1. Tampilkan Menu\n";
        cout << "2. Layani Pembeli\n";
        cout << "3. Cari Menu\n";
        cout << "4. Rekap Penjualan\n";
        cout << "0. Keluar\n";
        pilihan = bacaBulat("Pilihan", 0, 4);

        switch (pilihan)
        {
        case 1:
            tampilkanMenu(daftar, jumlah);
            break;

        case 2:
            layaniPembeli(daftar, jumlah);
            break;

        case 3:
            cariMenu(daftar, jumlah);
            break;

        case 4:
            cetakRekap(daftar, jumlah);
            break;

        case 0:
            cout << "Terima kasih sudah menggunakan program.\n";
            break;
        }

    } while (pilihan != 0);
    return 0;
}
// Pola Pertemuan 7 dan 11: bilangan bulat dalam rentang sampai sah, buang sisa baris.
int bacaBulat(string label, int bawah, int atas)
{
    int nilai = 0;
    cout << label << " (" << bawah << " sampai " << atas << "): ";
    cin >> nilai;
    while (cin.fail() || nilai < bawah || nilai > atas)
    {
        cin.clear();
        cin.ignore(1000, '\n');
        cout << "Harus bilangan bulat " << bawah << " sampai " << atas
             << ". Coba lagi: ";
        cin >> nilai;
    }
    cin.ignore(1000, '\n');
    return nilai;
}

void tampilkanMenu(const Menu daftar[], int jumlah)
{
    cout << "\n=== DAFTAR MENU KEDAI KOPI ===\n";
    for (int i = 0; i < jumlah; i++)
    {
        cout << i + 1 << ". " << daftar[i].namaMenu
             << " | Rp" << daftar[i].harga
             << " | Stok: " << daftar[i].stok << "\n";
    }
}
void layaniPembeli(Menu daftar[], int jumlah)
{
    if (jumlah == 0)
    {
        cout << "Menu belum tersedia.\n";
        return;
    }
    tampilkanMenu(daftar, jumlah);
    int pilih = bacaBulat("Pilih nomor menu", 1, jumlah);
    int indeks = pilih - 1;

    if (daftar[indeks].stok == 0)
    {
        cout << "Stok menu habis.\n";
        return;
    }

    int banyak = bacaBulat("Jumlah pembelian", 1, daftar[indeks].stok);
    int total = daftar[indeks].harga * banyak;
    daftar[indeks].stok -= banyak;
    daftar[indeks].terjual += banyak;
    cout << "\n=== STRUK PEMBELIAN ===\n";
    cout << "Nama menu : " << daftar[indeks].namaMenu << "\n";
    cout << "Harga     : Rp" << daftar[indeks].harga << "\n";
    cout << "Jumlah    : " << banyak << "\n";
    cout << "Total     : Rp" << total << "\n";
    cout << "Terima kasih sudah membeli!\n";
}

void cariMenu(const Menu daftar[], int jumlah)
{
string cari;

cout << "\n=== CARI MENU ===\n";
cout << "Masukkan nama menu: ";
getline(cin, cari);

bool ditemukan = false;

for (int i = 0; i < jumlah; i++)
{
    if (daftar[i].namaMenu.find(cari) != string::npos)
    {
        cout << "Nama menu : " << daftar[i].namaMenu << "\n";
        cout << "Harga     : Rp" << daftar[i].harga << "\n";
        cout << "Stok      : " << daftar[i].stok << "\n";

        ditemukan = true;
    }
}
if (!ditemukan)
{
    cout << "Menu tidak ditemukan.\n";
}
}
void cetakRekap(const Menu daftar[], int jumlah)
{
    int totalMenuTerjual = 0;
    int totalPendapatan = 0;
    int terlaris = -1;

    cout << "\n=== REKAP PENJUALAN ===\n";
    for (int i = 0; i < jumlah; i++)
    {
        int pendapatan = daftar[i].harga * daftar[i].terjual;

        cout << daftar[i].namaMenu
             << " | Terjual: " << daftar[i].terjual
             << " | Pendapatan: Rp" << pendapatan << "\n";

        totalMenuTerjual += daftar[i].terjual;
        totalPendapatan += pendapatan;

        if (terlaris == -1 ||
            daftar[i].terjual > daftar[terlaris].terjual)
        {
            terlaris = i;
        }
    }
    cout << "Total menu terjual: " << totalMenuTerjual << "\n";
    cout << "Total pendapatan: Rp" << totalPendapatan << "\n";
    if (terlaris != -1 && totalMenuTerjual > 0)
    {
        cout << "Menu terlaris: "
             << daftar[terlaris].namaMenu << "\n";
    }
    else
    {
        cout << "Belum ada penjualan.\n";
    }
}
// Fungsi penyimpanan untuk Pertemuan 16
int muatDaftar(Menu daftar[], string nama_berkas)
{
    return 0;
}
bool simpanDaftar(const Menu daftar[], int jumlah,
                  string nama_berkas)
{
    return false;
}
