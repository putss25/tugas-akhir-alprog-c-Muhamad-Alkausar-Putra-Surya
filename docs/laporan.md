# Laporan Tugas Akhir: Sistem Pengelolaan Pengeluaran Mahasiswa

- **Nama Lengkap:** Muhamad Alkausar Putra Surya
- **Kelas:** MKB 1A
- **Mata Kuliah:** Algoritma dan Pemrograman C

---

## 1. Analisis Masalah dan Bukti *Empathize*

### Konteks, Pengguna, dan Masalah
Masalah ini dialami oleh mahasiswa yang mengelola anggaran bulanan secara mandiri (contoh: Rp2.000.000/bulan) dan berusaha menyisihkan sebagian uangnya untuk menabung. Pengeluaran harian dan mingguan yang nominalnya kecil sering tidak terasa saat dibelanjakan, namun jika terakumulasi selama sebulan jumlahnya cukup besar. Karena selama ini pengeluaran hanya diingat-ingat atau dicatat sekilas tanpa rekap total, pengelompokan kategori, maupun pengecekan sisa anggaran, pengguna kerap lupa ke mana uangnya terpakai dan target tabungan di akhir bulan berkurang.

### Bukti Tahap *Empathize*
**Catatan Pengalaman Pribadi (Anonim – Mahasiswa):**
> Dengan jatah uang bulanan sebesar Rp2.000.000 dan target untuk menabung, pengeluaran kecil harian maupun mingguan yang tidak tercatat sering kali tidak terasa. Namun di akhir bulan efeknya baru terlihat: sisa uang untuk ditabung menjadi lebih sedikit dan sering muncul kebingungan karena lupa ke mana saja uang kemarin terpakai.

---

## 2. Solusi dan Batasan Program

### Solusi dan Manfaat
Program berbasis terminal berbahasa C ini membantu mahasiswa mencatat dan memantau pengeluaran bulanan melalui fitur:
- **Pencatatan terstruktur** (`nama`, `kategori`, `nominal`) beserta **5 data contoh awal** (opsional saat program dimulai).
- **Rekap anggaran bermakna:** menghitung total pengeluaran, sisa anggaran (`anggaran - total`), dan status (`Aman` atau `Melebihi anggaran`).
- **Pengaturan anggaran dinamis:** pengguna dapat mengubah batas anggaran bulanan sesuai kondisi masing-masing.
- **Pengurutan pengeluaran terbesar (*sorting*)** untuk mengenali pos yang paling menguras anggaran.
- **Pencarian berdasarkan kategori (*searching*)** untuk melihat rincian dan subtotal pengeluaran di kategori tertentu.

### Batasan
- Mengelola satu periode anggaran bulanan dengan nominal bilangan bulat (Rupiah).
- Data disimpan sementara di memori (`array of struct` berkapasitas 50 data) tanpa basis data eksternal, penyimpanan file, internet, atau antarmuka grafis (GUI).
- Kategori transaksi dibatasi pada 4 pilihan baku (`Makan`, `Transport`, `Jajan`, `Kebutuhan`) untuk menjaga konsistensi pencarian.

---

## 3. Rancangan Data dan Pembagian Fungsi

### Rancangan Data (`struct pengeluaran`)
Setiap transaksi direpresentasikan dengan `struct pengeluaran` yang disimpan dalam array berkapasitas `MAX_DATA = 50`:
```c
struct pengeluaran {
    char nama[50];
    char kategori[20];
    int nominal;
};
```

### Pembagian Fungsi di Luar `main()`
Program dipecah menjadi 9 fungsi dengan tanggung jawab masing-masing:
1. `bersihkanBuffer()` — Membersihkan sisa input/karakter *newline* di `stdin` agar `scanf` dan `fgets` tidak terganggu.
2. `inisialisasiDataContoh()` — Mengisi 5 data contoh awal untuk keperluan demonstrasi.
3. `tampilkanPengeluaran()` — Menampilkan seluruh daftar pengeluaran dalam bentuk tabel atau pesan jika data kosong.
4. `pilihKategori()` — Menampilkan pilihan kategori bernomor `1–4` dengan validasi input.
5. `tambahPengeluaran()` — Memvalidasi kapasitas array (`< 50`), membaca `nama`, memilih `kategori`, dan memvalidasi `nominal > 0`.
6. `tampilkanRekapAnggaran()` — Menghitung total pengeluaran, sisa anggaran, dan status batas anggaran.
7. `ubahAnggaran()` — Memperbarui nilai anggaran bulanan dengan validasi `> 0`.
8. `urutkanNominalTerbesar()` — Mengurutkan data berdasarkan `nominal` dari terbesar ke terkecil (*Selection Sort*).
9. `cariBerdasarkanKategori()` — Mencari seluruh transaksi pada kategori tertentu (*Linear Search*) beserta subtotalnya.

---

## 4. Alur Algoritma dan Alasan Pemilihan *Sorting* & *Searching*

### Alur Utama Program
Saat dijalankan, pengguna dapat memilih memuat 5 data contoh awal (`1`) atau mulai dari kondisi kosong (`0`). Program kemudian menjalankan perulangan `do-while` yang menampilkan menu `1–7` hingga pengguna memilih `7` (Keluar). Setiap input angka divalidasi menggunakan pemeriksaan nilai kembalian `scanf("%d", ...) == 1` dan `bersihkanBuffer()`.

### Pemilihan Algoritma *Sorting*: *Selection Sort* (*Descending*)
- **Cara kerja:** Pada setiap iterasi posisi `i`, program mencari indeks dengan `nominal` terbesar (`indeksMax`) dari sisa elemen `i+1` hingga `jumlah-1`, lalu menukar `data[i]` dengan `data[indeksMax]`.
- **Alasan pemilihan:** Implementasinya ringkas, mudah dipahami, dan tidak memerlukan memori tambahan besar. Untuk kapasitas data skala kecil (`MAX_DATA = 50`), kompleksitas \(O(n^2)\) tetap berjalan instan dan langsung menempatkan pengeluaran terbesar di urutan paling atas.

### Pemilihan Algoritma *Searching*: *Linear Search*
- **Cara kerja:** Program meminta pengguna memilih kategori target (`1–4`), lalu memeriksa setiap elemen `data[i].kategori` dari indeks `0` hingga `jumlah-1` menggunakan `strcmp`. Semua elemen yang cocok ditampilkan dan nominalnya dijumlahkan ke `subtotal`.
- **Alasan pemilihan:** Satu kategori (misalnya `Makan`) dapat muncul lebih dari sekali dan data belum tentu terurut berdasarkan kategori. *Linear Search* dapat langsung memeriksa seluruh elemen tanpa syarat data harus diurutkan menurut kategori terlebih dahulu (berbeda dengan *Binary Search* yang hanya mengembalikan satu posisi dan mewajibkan data terurut sesuai kunci pencarian).

---

## 5. Ringkasan Hasil Pengujian
Berdasarkan 7 skenario uji pada [pengujian.md](pengujian.md), seluruh fitur utama dan validasi (kondisi data kosong, tambah data valid, rekap anggaran, pencarian ditemukan, pencarian tidak ditemukan, *Selection Sort* dari urutan acak, input huruf pada menu, dan nominal `<= 0`) berjalan sesuai harapan tanpa *error* atau *warning* saat dikompilasi dengan `gcc -Wall -Wextra`.
