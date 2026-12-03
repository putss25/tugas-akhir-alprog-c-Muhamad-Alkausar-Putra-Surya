# Sistem Pengelolaan Pengeluaran Mahasiswa

- **Nama Lengkap:** Muhamad Alkausar Putra Surya
- **Kelas:** MKB 1A
- **Mata Kuliah:** Algoritma dan Pemrograman C

---

## Ringkasan Masalah, Pengguna, Solusi, dan Batasan

- **Calon Pengguna:** Mahasiswa yang mengelola uang saku/anggaran bulanan secara mandiri (contoh: Rp2.000.000/bulan) dan ingin menjaga target tabungan.
- **Masalah:** Pengeluaran harian dan mingguan berjumlah kecil sering tidak terasa dan tidak tercatat rapi, sehingga di akhir bulan uang tabungan berkurang dan riwayat pengeluaran terlupakan.
- **Solusi:** Program terminal berbahasa C untuk mencatat pengeluaran, melihat daftar transaksi, menghitung rekap total pengeluaran dan sisa anggaran, mengubah batas anggaran bulanan, mengurutkan pengeluaran terbesar, dan mencari pengeluaran per kategori beserta subtotalnya.
- **Batasan:** Mengelola satu periode anggaran bulanan (bilangan bulat Rupiah), data disimpan di memori (`MAX_DATA = 50`) tanpa database/penyimpanan file eksternal/GUI, dan pilihan kategori dibatasi pada `Makan`, `Transport`, `Jajan`, dan `Kebutuhan`.

---

## Daftar Fitur dan Pemetaan Konsep

Seluruh implementasi program berada di [src/main.c](src/main.c):

| Konsep / Fitur | Implementasi | Lokasi di `src/main.c` |
| :--- | :--- | :--- |
| **Struct & Array** | `struct pengeluaran` (`nama`, `kategori`, `nominal`) dengan array `data[50]` | `struct pengeluaran` & `main()` |
| **Data Contoh & Inisialisasi** | Mengisi 5 data contoh awal (opsional saat program dimulai) | `inisialisasiDataContoh()` |
| **Tambah Data & Validasi** | Cek kapasitas penuh (`50`), nama tidak kosong, pilih kategori `1–4`, `nominal > 0` | `tambahPengeluaran()`, `pilihKategori()` |
| **Tampilkan Data** | Tabel daftar pengeluaran dengan cek kondisi data kosong | `tampilkanPengeluaran()` |
| **Pengolahan Data Bermakna** | Rekap total pengeluaran, sisa anggaran, status (`Aman`/`Melebihi`), dan ubah anggaran | `tampilkanRekapAnggaran()`, `ubahAnggaran()` |
| **Sorting (*Selection Sort*)** | Mengurutkan data dari nominal terbesar ke terkecil (*descending*) | `urutkanNominalTerbesar()` |
| **Searching (*Linear Search*)** | Mencari semua transaksi sesuai kategori pilihan `1–4` + menghitung subtotal | `cariBerdasarkanKategori()` |
| **Validasi Input Buffer** | Membersihkan sisa karakter input/`\n` di `stdin` | `bersihkanBuffer()` |

---

## Lingkungan Pengujian, Kompilasi, dan Cara Menjalankan

- **Sistem Operasi & Compiler:** Windows (PowerShell), `gcc.exe` (MSYS2 UCRT64 versi 16.2.0)
- **Perintah Kompilasi:**
  ```powershell
  gcc -Wall -Wextra src/main.c -o program.exe
  ```
- **Cara Menjalankan:**
  ```powershell
  .\program.exe
  ```
- **Contoh Penggunaan Singkat:**
  1. Saat program dibuka, ketik `1` untuk memuat 5 data contoh awal (atau `0` untuk mulai kosong).
  2. Ketik `1` untuk menambah pengeluaran baru (isi nama, pilih kategori `1–4`, isi nominal `> 0`).
  3. Ketik `3` untuk melihat total pengeluaran, sisa anggaran, dan statusnya.
  4. Ketik `5` untuk mengurutkan pengeluaran dari nominal terbesar (*Selection Sort*).
  5. Ketik `6` lalu pilih kategori untuk melihat daftar transaksi kategori tersebut beserta subtotalnya (*Linear Search*).
  6. Ketik `7` untuk keluar dari program.

---

## Tautan Dokumen Repositori

- [Usulan Masalah](docs/usulan-masalah.md)
- [Rancangan Program (Struct, Fungsi, Flowchart, Pseudocode)](docs/rancangan.md)
- [Laporan Akhir](docs/laporan.md)
- [Dokumentasi Pengujian (7 Kasus Uji)](docs/pengujian.md)
- [Catatan Proses Pengerjaan (3 Entri)](docs/catatan-proses.md)
- [Pernyataan Penggunaan AI dan Sumber Lain](docs/penggunaan-ai.md)

---

## Video Presentasi

- **Link Video (Maks. 3 Menit):** `[Belum diisi — tempel tautan YouTube Unlisted / Google Drive di sini setelah video diunggah]`

---

## Keterbatasan dan Sumber Pustaka

- **Keterbatasan:** Data tidak tersimpan permanen setelah program ditutup (hanya di RAM selama program berjalan) dan hanya mendukung 4 kategori tetap.
- **Sumber Pustaka:** Menggunakan pustaka standar bahasa C (`<stdio.h>` dan `<string.h>`).
