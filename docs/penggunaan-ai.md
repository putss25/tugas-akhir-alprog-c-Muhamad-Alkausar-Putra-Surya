# Pernyataan Penggunaan AI dan Sumber Lain

- **Nama Lengkap:** Muhamad Alkausar Putra Surya
- **Kelas:** MKB 1A
- **Mata Kuliah:** Algoritma dan Pemrograman C

---

## Pernyataan Penggunaan AI

Saya **menggunakan** AI dalam tugas ini. Bantuan yang saya peroleh adalah **penjelasan konsep dasar bahasa C (seperti fungsi `<string.h>`, pointer `*` pada parameter fungsi, dan penanganan *input buffer* `stdin`), panduan merancang struktur fungsi dan *flowchart*, penyusunan draf pseudocode yang disesuaikan dengan alur program, serta bantuan mencari penyebab kesalahan sintaks saat *coding***; bagian yang terpengaruh adalah **penyusunan dokumen rancangan/dokumentasi serta struktur fungsi pada [src/main.c](../src/main.c)**; kontribusi saya adalah **menentukan topik masalah nyata, mengambil keputusan desain (pilihan kategori bernomor dan fitur ubah anggaran), mengetik dan menyusun kode secara bertahap, memilih pseudocode sebagai bentuk rancangan, serta menguji dan membaca alur program**; dan cara saya memeriksa hasilnya adalah **dengan mencocokkan pseudocode dengan fungsi-fungsi di [src/main.c](../src/main.c), mengompilasi program menggunakan `gcc -Wall -Wextra`, dan menguji menu serta skenario validasi di terminal**.

---

## Daftar Interaksi AI Paling Berpengaruh (Maksimal 3)

### Interaksi 1 — Penjelasan Fungsi `<string.h>` dan Penulisan Kerangka Awal
- **Pertanyaan / Perintah (*Prompt*):** Menanyakan fungsi `#include <string.h>` dan meminta pemeriksaan kode kerangka awal `src/main.c` yang diketik sendiri.
- **Ringkasan Keluaran AI:** Menjelaskan bahwa teks di C tidak bisa langsung memakai `=` atau `==`, sehingga diperlukan `strcpy`, `strcmp`, dan `strcspn`. AI juga menunjukkan kesalahan pada kode awal berupa ketidakkonsistenan huruf besar-kecil `struct pengeluaran`, kurangnya tanda `&` pada `scanf("%d", &pilihan)`, serta pemanggilan `bersihkanBuffer()`.
- **Bagian yang Diterima / Diubah / Ditolak:** Menerima perbaikan tanda `&` pada `scanf` dan `bersihkanBuffer()`, serta menyamakan nama `struct pengeluaran` (huruf kecil) secara konsisten di seluruh file.
- **Cara Memeriksa Hasil:** Mengompilasi ulang `src/main.c` di terminal dan memastikan tidak ada *error* maupun *infinite loop* saat memasukkan huruf pada menu angka.

### Interaksi 2 — Perbaikan Letak Fungsi Bersarang & Penambahan Fitur Bertahap
- **Pertanyaan / Perintah (*Prompt*):** Meminta bantuan memeriksa dan merapikan `src/main.c` saat fungsi baru tidak sengaja tertempel di dalam fungsi `tampilkanPengeluaran()`, lalu melanjutkan implementasi *Selection Sort* dan *Linear Search*.
- **Ringkasan Keluaran AI:** Menunjukkan bahwa di bahasa C setiap fungsi harus ditutup `}` sebelum fungsi berikutnya dimulai, lalu merapikan posisi fungsi serta menambahkan `urutkanNominalTerbesar()` (*Selection Sort*) dan `cariBerdasarkanKategori()` (*Linear Search*).
- **Bagian yang Diterima / Diubah / Ditolak:** Menerima perapian batas fungsi dan implementasi algoritma, lalu menambahkan opsi awal memuat 5 data contoh (`1 = Ya, 0 = Mulai kosong`) serta menyisakan kategori `Jajan` kosong pada data contoh agar kasus uji data kosong dan pencarian tidak ditemukan dapat dites langsung.
- **Cara Memeriksa Hasil:** Menjalankan kompilasi `gcc -Wall -Wextra` dan menguji seluruh menu `1–7` termasuk skenario data kosong, data tidak ditemukan, dan pengurutan nominal.

### Interaksi 3 — Memilih Pseudocode untuk Rancangan
- **Pertanyaan / Perintah (*Prompt*):** Memeriksa apakah pseudocode dapat digunakan sebagai pengganti *flowchart* sesuai ketentuan tugas dan meminta saran bentuk rancangan yang sesuai dengan program.
- **Ringkasan Keluaran AI:** Menafsirkan ketentuan Tahap 2 “Pseudocode/flowchart” sebagai pilihan salah satu, lalu menyusun pseudocode untuk menu utama, tambah data, validasi kategori dan anggaran, *Selection Sort*, serta *Linear Search*.
- **Bagian yang Diterima / Diubah / Ditolak:** Memilih pseudocode saja. Draf awal yang menyebut 6 data contoh dan langsung memuat contoh tidak digunakan karena program saat ini menyediakan 5 data contoh dan pilihan untuk mulai kosong.
- **Cara Memeriksa Hasil:** Membandingkan langkah pseudocode dengan fungsi di `src/main.c` dan ketentuan pada PDF tugas.

---

## Sumber Belajar Lain yang Digunakan
- Dokumentasi dan materi perkuliahan Algoritma dan Pemrograman C (materi `struct`, `array`, fungsi, *Selection Sort*, dan *Linear Search*).
- Referensi standar library C (`stdio.h` dan `string.h`).
