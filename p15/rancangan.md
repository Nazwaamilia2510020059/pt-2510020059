# Rancangan Top-Down: (Kasir Kedai Kopi)

Nama / NPM: Nazwa Amilia / 2510020059
Tema: Kasir Kedai Kopi

Isi bagian 1 sampai 6 di kertas dengan Format Rancangan Top-Down (03_Modul) sebelum membuka
VS Code, lalu salin ke berkas ini. Rancangan dinilai bersama kodenya: tidak ada fungsi liar yang
tidak digambar, tidak ada kotak yang tidak ditulis.

## 1. Masalah dan pengguna

Program Kasir Kedai Kopi ini digunakan untuk membantu kasir dalam mengelola penjualan sehari-hari di kedai kopi. Program ini menampilkan daftar menu, harga, stok, melayani pembelian pelanggan kedai, menghitung total pembayaran, dan menampilkan rekapan penjualan dan menu yang palinh banyak terjual. Program ini digunakan agar proses transaksi lebih cepat, mudah dan pencatatan yang lebih teratur.
## 2. Data yang disimpan

Satu kotak struct per catatan, disimpan dalam larik `daftar[MAKS]` dengan `jumlah` terpakai.

| Ruang struct | Tipe | Isi | Berubah selama program? |
| `namaMenu` | `string` |`Nama minuman atau makanan`|`Tidak`|
| `harga` | `int` | `Harga setiap menu` |`Tidak` |
| `stok` | `int` |`Jumlah stok menu yang tersedia` |`Ya` |
|`terjual` |`int` |`Jumlah menu yang sudah terjual` |`Ya`| 

Format satu baris di berkas teks (ruang yang boleh berspasi paling akhir): `... ... ... nama`
|namaMenu|harga|stok|terjual|
## 3. Bagan hierarki

```
main
 |- bacaBulat            (tingkat 2, dipakai juga oleh main dan layaniPembeli)
 |- tampilkanMenu          (tingkat 1)
 |- layaniPembeli                (tingkat 1)
 |    |- bacaBulat             (tingkat 2)
 |- cariMenu          (tingkat 1)
 |- cetakRekap             (tingkat 1)
 |- muatDaftar           (tingkat 1, Pertemuan 16)
 |- simpanDaftar         (tingkat 1, Pertemuan 16)
```

## 4. Tabel fungsi

| Fungsi | Tugas (satu kalimat) | Parameter (const?) | Mengembalikan | Tahap |
|`main`|Menampilkan menu utama dan mengatur jalannya program|-|`int`|1|
| `bacaBulat` | Membaca angka dan memvalidasi agar sesuai rentang | `string, int, int`| `int`| 1 |
| `tampilkanMenu` | Menampilkan daftar menu, harga, dan stok | `const Menu daftar[], int jumlah` | `void` | 2 |
| `layaniPembeli` | Memproses pembelian, menghitung total, dan mengurangi stok | `Menu daftar[], int jumlah` | `void` | 2 |
| `cariMenu` | Mencari menu berdasarkan nama, harga, stok dan menampilkan informasi menu jika tidak ditemukan | `const Menu Daftar[]`, `int jumlah` | `void` | 1 |
|`cetakRekap`| Menampilkan rekap penjualan dan menu terlaris| `const Menu daftar[], int jumlah`|`void`| 2|
|`muatDaftar`| Membaca data menu dari berkas teks| `Menu daftar[], string nama_berkas`| `int` | 3 |
|`simpanDaftar`| Menyimpan data menu ke berkas teks| `const Menu daftar[], int jumlah, string nama_berkas` | `bool` | 3 |
## 5. Rencana tahap

1. (Pertemuan 15, kerangka): Membuat struct Menu, main, menu utama, dan semua fungsi stub. Program bisa dijalankan dan pilihan menu bisa dipilih.
2. (Pertemuan 15, fitur inti): Membuat fitur tampilkanMenu, layaniPembeli, dan cetakRekap. Program bisa menampilkan menu, memproses pembelian, dan menghitung hasil penjualan.
3. (Pertemuan 16): Membuat fungsi muatDaftar dan simpanDaftar agar data menu dan penjualan bisa disimpan serta dibaca kembali dari berkas teks.
4. (Pertemuan 16): Menambahkan fitur pencarian menu, melakukan pengujian, memperbaiki kesalahan, dan merapikan program.
## 6. Uji yang direncanakan

- Jalan normal: Memilih menu, melakukan pembelian, dan melihat total pembayaran serta rekap penjualan.
- Masukan salah tipe (huruf pada angka): Memasukkan huruf saat diminta mengisi jumlah pembelian.
- Batas (daftar kosong, daftar penuh, nol): Mencoba pembelian dengan jumlah nol dan jumlah melebihi stok yang tersedia.
- Berkas: Menutup program setelah menyimpan data, lalu membuka kembali program untuk memastikan data masih tersimpan.