# Dokumentasi Pengujian Program

- **Program:** Sistem Pengelolaan Pengeluaran Mahasiswa ([src/main.c](../src/main.c))
- **Compiler:** `gcc.exe` (MSYS2 UCRT64, versi 16.2.0)
- **Perintah Kompilasi:** `gcc -Wall -Wextra src/main.c -o program.exe`
- **Tanggal Pengujian:** 2 Desember 2026

---

## Tabel Kasus Uji

| No. | Skenario / Input | Hasil Diharapkan | Hasil Aktual | Status | Catatan |
| :-: | :--- | :--- | :--- | :--- | :--- |
| 1 | **Kondisi belum ada data:** Pilih `0` (mulai kosong) di awal program, lalu pilih menu `2` (Tampilkan), `5` (Urutkan), dan `6` (Cari). | Program tidak *crash* dan menampilkan pesan bahwa data masih kosong pada masing-masing menu. | Menampilkan `"Belum ada data pengeluaran."`, `"Belum ada data pengeluaran untuk diurutkan."`, dan `"Belum ada data pengeluaran untuk dicari."` | Berhasil | Validasi `jumlah == 0` berjalan di semua fungsi. |
| 2 | **Alur normal dengan masukan valid:** Muat 5 data contoh (`1`), pilih menu `1` (Tambah): nama `Bakso Urat`, kategori `1` (`Makan`), nominal `20000`, lalu pilih menu `3` (Rekap). | Data tersimpan (`Jumlah Data: 6 / 50`), total pengeluaran `Rp142000`, sisa anggaran `Rp1858000`, status `Aman`. | `"Pengeluaran berhasil ditambahkan!"`, `Jumlah Data : 6 / 50`, `Total Pengeluaran : Rp142000`, `Sisa Anggaran : Rp1858000`, `Status : Aman (masih dalam batas anggaran)`. | Berhasil | 5 data contoh (`Rp18000 + Rp15000 + Rp45000 + Rp14000 + Rp30000 = Rp122000`) + `Rp20000 = Rp142000`. |
| 3 | **Pencarian data ditemukan (*Linear Search*):** Setelah 5 data contoh ditambah `Bakso Urat`, pilih menu `6` lalu kategori `1` (`Makan`). | Menampilkan semua transaksi kategori `Makan` beserta jumlah ditemukan dan subtotalnya. | Menampilkan `Nasi Ayam Geprek (Rp18000)`, `Makan Siang Warteg (Rp14000)`, `Bakso Urat (Rp20000)` dengan keterangan `Ditemukan 3 transaksi \| Subtotal: Rp52000`. | Berhasil | Seluruh transaksi dengan kategori cocok berhasil ditemukan. |
| 4 | **Pencarian data tidak ditemukan (*Linear Search*):** Pilih menu `6` lalu kategori `3` (`Jajan`) sebelum ada transaksi `Jajan`. | Menampilkan pesan bahwa tidak ada pengeluaran pada kategori `Jajan`. | Menampilkan `"Tidak ada pengeluaran pada kategori Jajan."` | Berhasil | Kondisi `ketemu == 0` ditangani dengan benar. |
| 5 | **Pengurutan dari urutan awal acak (*Selection Sort*):** Dari urutan acak (`18000, 15000, 45000, 14000, 30000, 20000`), pilih menu `5`. | Data terurut dari nominal terbesar ke terkecil (*descending*). | Data tampil berurutan: `Rp45000`, `Rp30000`, `Rp20000`, `Rp18000`, `Rp15000`, `Rp14000`. | Berhasil | *Selection Sort* mengurutkan seluruh `struct` dengan benar tanpa kehilangan atribut. |
| 6 | **Validasi input menu salah & huruf:** Masukkan `abc` lalu `9` pada menu utama. | Program menolak input huruf tanpa *infinite loop*, menolak angka di luar `1–7`, dan tetap menampilkan menu kembali. | Muncul `"Input harus berupa angka!"` untuk `abc` dan `"Pilihan tidak valid! Masukkan angka 1-7."` untuk `9`, lalu kembali ke menu. | Berhasil | `bersihkanBuffer()` mencegah *infinite loop* pada `scanf`. |
| 7 | **Validasi nominal tidak valid (`<= 0`):** Pada menu `1` (Tambah), masukkan nominal `-5000`, lalu masukkan `20000`. | Program menolak `-5000` dan meminta input ulang sampai bernilai `> 0`. | Muncul `"Nominal harus berupa angka lebih dari 0!"` untuk `-5000`, lalu menerima `20000` dan menyimpan data. | Berhasil | Validasi rentang nilai nominal bekerja sesuai rancangan. |
