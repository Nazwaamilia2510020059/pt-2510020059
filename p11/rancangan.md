Rancangan Top-Down: Stok Toko Cookies
Nama: Nazwa Amilia
NPM : 2510020059
Kelas : 3A SI NRBJB
Mata Kuliah: Pemrograman Terstruktur
Pertemuan: 11
Tema: Stok Toko Cookies
1. Masalah dan Pengguna
Pemilik toko membutuhkan program untuk membantu mengelola persediaan barang agar jumlah stok dapat diketahui dengan mudah. Pencatatan stok secara manual dapat menyebabkan kesalahan dalam menghitung persediaan barang. Program Stok Toko Cookies digunakan untuk menyimpan nama barang, harga, dan jumlah stok. Pengguna dapat melihat stok barang, menambah stok, mengurangi stok ketika barang terjual, serta memeriksa barang yang hampir habis. Pengguna program adalah pemilik atau penjaga toko yang menggunakan satu komputer melalui terminal.
2. Data yang Disimpan (Larik Sejajar)
Kapasitas maksimal penyimpanan adalah 50 barang. Setiap larik menggunakan indeks yang sama untuk menunjukkan data barang yang sama.
Larik Tipe Isi Berubah selama program?
nama[KAPASITAS] string Nama barang Tidak
stok[KAPASITAS] int Jumlah persediaan barang Ya, bertambah atau berkurang
harga[KAPASITAS] int Harga barang dalam rupiah Tidak
jumlah int Jumlah barang yang tersimpan Tidak
Data awal:
Nama barang: Cookies
Stok awal: 30 pcs
Harga: Rp15.000
Kapasitas: 50 barang
3. Bagan Hierarki
main
├── tampilkanMenu
├── bacaAngka
├── lihatStok
├── tambahStok
│   ├── cariBarang
│   └── bacaAngka
├── kurangiStok
│   ├── cariBarang
│   └── bacaAngka
└── cekStokHampirHabis
4. Tabel Fungsi
Fungsi Tugas (satu kalimat) Parameter Mengembalikan Tahap
main() Mengatur menu utama dan pemanggilan fungsi sesuai pilihan pengguna Larik nama, stok, harga, jumlah int 1
tampilkanMenu() Menampilkan pilihan menu program Tidak ada void 2
bacaAngka(pesan) Membaca input bilangan bulat dan menangani input yang salah string pesan int 2
lihatStok(nama, stok, harga, jumlah) Menampilkan daftar nama barang, stok, dan harga Nama, stok, harga, jumlah; larik hanya dibaca (const) void 2
tambahStok(nama, stok, jumlah) Menambahkan jumlah persediaan barang Nama (const), stok, jumlah void 3
kurangiStok(nama, stok, jumlah) Mengurangi jumlah persediaan barang Nama (const), stok, jumlah void 3
cariBarang(nama, jumlah) Mencari posisi barang berdasarkan nomor pilihan Nama (const), jumlah int indeks 3
cekStokHampirHabis(nama, stok, jumlah) Menampilkan barang yang memiliki stok lima pcs atau kurang Nama dan stok (const), jumlah void 4
5. Rencana Tahap
Tahap 1 (Kerangka): Membuat konstanta kapasitas, larik data, prototipe fungsi, main(), dan menu berulang. Program dibangun dan dijalankan dengan fungsi sementara.
Tahap 2 (Menampilkan data dan input): Merinci fungsi tampilkanMenu(), bacaAngka(), dan lihatStok(). Menu dan tampilan stok mulai bekerja.
Tahap 3 (Pengelolaan stok): Merinci fungsi cariBarang(), tambahStok(), dan kurangiStok(). Pengguna dapat mengubah jumlah persediaan.
Tahap 4 (Pemeriksaan stok): Merinci fungsi cekStokHampirHabis(), kemudian melakukan pengujian seluruh menu.
6. Uji yang Direncanakan
Melihat stok Cookies: program menampilkan nama Cookies, stok 30 pcs, dan harga Rp15.000.
Menambah stok sebanyak 10 pcs: stok berubah dari 30 menjadi 40 pcs.
Mengurangi stok sebanyak 5 pcs: stok berubah dari 40 menjadi 35 pcs.
Mengurangi stok melebihi persediaan: program menolak pengurangan dan menampilkan pesan bahwa stok tidak mencukupi.