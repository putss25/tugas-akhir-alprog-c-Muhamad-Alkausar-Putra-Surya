# Catatan Proses Pengerjaan

## Entri 1 — Tahap 1: Usulan Masalah
- **Tanggal / Tahap:** 29 November 2026 / Tahap 1 (Usulan Masalah)
- **Pekerjaan yang dilakukan:**
  - Merumuskan masalah nyata pengelolaan uang bulanan mahasiswa (Rp2.000.000/bulan) dengan tujuan menjaga target tabungan.
  - Menyusun dokumen [usulan-masalah.md](usulan-masalah.md) berisi konteks pengguna, bukti *empathize*, solusi, batasan, rancangan atribut `struct`, serta rencana *sorting* dan *searching*.
- **Kendala atau keputusan:**
  - Awalnya berisiko membuat fitur terlalu luas (misalnya pencatatan multi-bulan dan simpan ke file). Diputuskan membatasi cakupan pada satu anggaran bulanan di memori (kapasitas 50 data) agar fokus pada algoritma inti.
  - Untuk pencarian kategori, diputuskan memakai *Linear Search* (bukan *Binary Search*) karena satu kategori dapat muncul lebih dari sekali dan data perlu ditampilkan semua tanpa wajib terurut berdasarkan kategori terlebih dahulu.
- **Perubahan / hasil yang dibuat:**
  - Terbentuk dokumen usulan masalah final untuk Tahap 1 dan kerangka awal repositori proyek.
