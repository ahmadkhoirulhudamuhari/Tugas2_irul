# Laporan Programming Assignment 1: Basic C++

## Penjelasan Program
Program ini dibuat untuk menghitung informasi umur seseorang berdasarkan tanggal lahir yang diinputkan. Program ini memiliki tiga fungsi utama:
1. **yearsOld**: Menghitung umur dalam satuan tahun dengan mengecek apakah pengguna sudah melewati hari ulang tahunnya di tahun berjalan atau belum.
2. **monthsOld**: Menghitung total akumulasi umur dalam satuan bulan sejak pengguna lahir hingga saat ini.
3. **dayOfDate**: Menentukan nama hari (Senin-Minggu) dari tanggal lahir yang diinputkan menggunakan fungsi `mktime`.

## Implementasi Kode
Dalam pengerjaan ini, saya melengkapi logika pada file `main.cpp` di bagian fungsi-fungsi berikut:
* Menggunakan struktur data `tm` dari library `<ctime>` untuk memproses waktu.
* Menggunakan `stringstream` untuk memparsing input tanggal dengan format `DD/MM/YYYY`.
* Menggunakan array string untuk memetakan indeks hari ke nama hari dalam Bahasa Indonesia.

## Contoh Input dan Output
Berikut adalah hasil pengujian program menggunakan contoh input tanggal lahir:

**Input:**
15/08/2005

**Output:**
20 247 Senin

*(Keterangan: 20 tahun, 247 bulan, lahir pada hari Senin)*

## Kesimpulan
Program berhasil dijalankan dan memberikan output yang sesuai dengan format yang diminta, yaitu menampilkan umur dalam tahun, total bulan, dan nama hari dalam satu baris.