# Usulan Masalah: Sistem Pengelolaan Pengeluaran Mahasiswa

## 1. Konteks dan Pengguna
Masalah ini dialami oleh mahasiswa yang mengelola uang saku atau anggaran bulanan secara mandiri (dengan contoh anggaran Rp2.000.000 per bulan) dan sedang berfokus menyisihkan sebagian uangnya untuk menabung.

## 2. Masalah dan Cara Saat Ini
Pengeluaran harian dan mingguan yang nominalnya terlihat kecil sering tidak terasa saat dikeluarkan, tetapi jika terakumulasi selama sebulan dampaknya cukup besar. Karena tidak dicatat secara rutin dan terstruktur, pengguna kerap lupa uangnya terpakai untuk apa saja. Selama ini pengeluaran hanya diingat-ingat atau dicatat sekilas tanpa rekap total, pengelompokan kategori, maupun pengecekan sisa anggaran. Akibatnya, di akhir bulan jumlah uang yang berhasil ditabung jauh lebih sedikit dari rencana.

## 3. Bukti Tahap *Empathize*
**Catatan Pengalaman Pribadi (Anonim – Mahasiswa):**
> Dengan jatah uang bulanan sebesar Rp2.000.000 dan target untuk menabung, pengeluaran kecil harian maupun mingguan yang tidak tercatat sering kali tidak terasa. Namun di akhir bulan efeknya baru terlihat: sisa uang untuk ditabung menjadi lebih sedikit dan sering muncul kebingungan karena lupa ke mana saja uang kemarin terpakai.

## 4. Solusi dan Manfaat
Dibuat program berbasis terminal menggunakan bahasa C untuk membantu mahasiswa mencatat dan mengontrol pengeluaran bulanan. Program menghasilkan informasi berupa:
- Daftar pengeluaran yang tercatat beserta nama, kategori, dan nominalnya.
- Rekap **total pengeluaran** dan **sisa anggaran** dari batas bulanan agar kontrol tabungan tetap terjaga.
- Urutan **pengeluaran terbesar** untuk mengenali pos yang paling menguras anggaran.
- Filter daftar pengeluaran berdasarkan **kategori** tertentu untuk mengevaluasi kebiasaan belanja.

## 5. Batasan Masalah
Agar cakupan proyek tetap realistis dan sesuai ketentuan tugas:
- Program mengelola satu periode anggaran bulanan dengan nominal Rupiah bilangan bulat.
- Data disimpan sementara di memori (`array of struct` berkapasitas 50 data) tanpa basis data eksternal, internet, atau antarmuka grafis (GUI).
- Program menyediakan minimal 5 data contoh awal untuk simulasi serta validasi input dasar, tanpa fitur sinkronisasi rekening atau ekspor dokumen.

## 6. Rencana Data, *Sorting*, dan *Searching*
- **Rencana Data (`struct Pengeluaran`):**
  - `nama` (teks, nama/keterangan pengeluaran)
  - `kategori` (teks, contoh: `Makan`, `Transport`, `Jajan`, `Kebutuhan`)
  - `nominal` (bilangan bulat, besar pengeluaran dalam Rupiah)
  - Disimpan dalam array berkapasitas 50 elemen (`MAX_DATA = 50`) disertai variabel `anggaranBulanan`.
- **Rencana *Sorting*:** Mengurutkan daftar pengeluaran berdasarkan `nominal` dari **terbesar ke terkecil** (*descending*) dengan algoritma *Selection Sort* yang diimplementasikan sendiri, sehingga pengeluaran terbesar langsung terlihat di urutan atas.
- **Rencana *Searching*:** Mencari data berdasarkan `kategori` menggunakan algoritma *Linear Search* (*Sequential Search*) yang diimplementasikan sendiri, agar seluruh transaksi dalam kategori yang dicari dapat ditampilkan beserta subtotalnya.
