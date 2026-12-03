# Catatan Proses Pengerjaan

## Entri 1 — Tahap 1: Usulan Masalah
- **Tanggal / Tahap:** 29 November 2026 / Tahap 1 (Usulan Masalah)
- **Pekerjaan yang dilakukan:**
  - Merumuskan masalah nyata pengelolaan uang bulanan mahasiswa (Rp2.000.000/bulan) dengan tujuan menjaga target tabungan.
  - Menyusun dokumen [usulan-masalah.md](usulan-masalah.md) berisi konteks pengguna, bukti *empathize*, solusi, batasan, rancangan atribut `struct`, serta rencana *sorting* dan *searching*.
- **Kendala atau keputusan:**
  - Awalnya berisiko membuat fitur terlalu luas (misalnya pencatatan multi-bulan dan simpan ke file). Diputuskan membatasi cakupan pada satu an ggaran bulanan di memori (kapasitas 50 data) agar fokus pada algoritma inti.
  - Untuk pencarian kategori, diputuskan memakai *Linear Search* (bukan *Binary Search*) karena satu kategori dapat muncul lebih dari sekali dan data perlu ditampilkan semua tanpa wajib terurut berdasarkan kategori terlebih dahulu.
- **Perubahan / hasil yang dibuat:**
  - Terbentuk dokumen usulan masalah final untuk Tahap 1 dan kerangka awal repositori proyek.

---

## Entri 2 — Tahap 2: Rancangan dan Implementasi Program (`src/main.c`)
- **Tanggal / Tahap:** 2 Desember 2026 / Tahap 2 (Rancangan dan Progres)
- **Pekerjaan yang dilakukan:**
  - Menyusun dokumen [rancangan.md](rancangan.md) berisi `struct pengeluaran`, daftar 9 fungsi di luar `main()`, *flowchart*, dan *pseudocode*.
  - Membangun [src/main.c](../src/main.c) secara bertahap: menu berulang `1–7`, 6 data contoh awal, tambah data, tampilkan tabel, rekap total & sisa anggaran, ubah anggaran, *Selection Sort* (*descending*), dan *Linear Search* berdasarkan kategori.
- **Kendala atau keputusan:**
  - **Kendala 1 (batas fungsi C):** Saat menambahkan beberapa fungsi baru sekaligus ke `src/main.c`, bagian akhir fungsi `tampilkanPengeluaran` sempat tertempel di bawah fungsi lain sehingga fungsi bersarang di dalam fungsi. Diperbaiki dengan memindahkan blok cetak tabel ke dalam tanda `{}` milik `tampilkanPengeluaran` sebelum `pilihKategori` dimulai.
  - **Kendala 2 (input buffer & `&` di `scanf`):** Lupa tanda `&` pada `scanf("%d", &pilihan)` dan sisa karakter *newline* di `stdin` saat berpindah dari `scanf` ke `fgets`. Diperbaiki dengan menambahkan `&` serta memanggil fungsi `bersihkanBuffer()`.
  - **Keputusan desain:** Kategori dibuat berbasis pilihan nomor (`1. Makan`, `2. Transport`, `3. Jajan`, `4. Kebutuhan`) agar seragam dan bebas salah ketik saat pencarian kategori.
- **Perubahan / hasil yang dibuat:**
  - Program [src/main.c](../src/main.c) berhasil dikompilasi menggunakan `gcc -Wall -Wextra` tanpa error/warning dan seluruh menu `1–7` berjalan sesuai rancangan.
  - Menambahkan `output/` ke `.gitignore` agar hasil build VS Code tidak ikut terunggah ke GitHub.

---

## Entri 3 — Tahap 3: Pengujian, Penyempurnaan Validasi, dan Dokumentasi Akhir
- **Tanggal / Tahap:** 2 Desember 2026 / Tahap 3 (Hasil Akhir)
- **Pekerjaan yang dilakukan:**
  - Menambahkan opsi di awal program untuk memilih memuat 5 data contoh (`1`) atau memulai dalam keadaan kosong (`0`), serta menyisakan kategori `Jajan` kosong pada data contoh awal agar skenario data kosong dan pencarian tidak ditemukan dapat diuji langsung.
  - Menjalankan 7 skenario pengujian di terminal dan mendokumentasikannya di [pengujian.md](pengujian.md).
  - Menyusun [laporan.md](laporan.md), [penggunaan-ai.md](penggunaan-ai.md), dan melengkapi [README.md](../README.md).
- **Kendala atau keputusan:**
  - **Kendala:** Sebelumnya, 6 data contoh selalu dimuat otomatis dan seluruh 4 kategori terisi, sehingga skenario uji kondisi data kosong dan pencarian tidak ditemukan tidak dapat diuji langsung tanpa mengubah kode.
  - **Keputusan:** Mengubah `inisialisasiDataContoh()` menjadi 5 data contoh (tanpa kategori `Jajan`) serta menambahkan pilihan `1`/`0` di awal `main()`.
- **Perubahan / hasil yang dibuat:**
  - Seluruh 7 kasus uji pada [pengujian.md](pengujian.md) berstatus **Berhasil** tanpa error/warning saat dikompilasi ulang.
  - Seluruh dokumen repositori siap untuk tahap perekaman video presentasi.
