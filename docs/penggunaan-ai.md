# Pernyataan Penggunaan AI dan Sumber Lain

- **Nama Lengkap:** Muhamad Alkausar Putra Surya
- **Kelas:** MKB 1A
- **Mata Kuliah:** Algoritma dan Pemrograman C

---

## Pernyataan Penggunaan AI

Saya **menggunakan** AI dalam tugas ini. Bantuan yang saya peroleh adalah **penjelasan konsep dasar bahasa C (seperti fungsi `<string.h>`, pointer `*` pada parameter fungsi, dan penanganan *input buffer* `stdin`), panduan merancang struktur fungsi serta *flowchart* secara bertahap, dan bantuan mencari penyebab kesalahan penulisan sintaks saat *coding***; bagian yang terpengaruh adalah **penyusunan dokumen rancangan/dokumentasi serta struktur fungsi pada [src/main.c](../src/main.c)**; kontribusi saya adalah **menentukan topik masalah nyata, mengambil keputusan desain (pilihan kategori bernomor dan fitur ubah anggaran), mengetik dan menyusun kode secara bertahap, membuat *flowchart* di draw.io, serta menguji dan memahami alur program**; dan cara saya memeriksa hasilnya adalah **dengan mengompilasi program menggunakan `gcc -Wall -Wextra`, menguji langsung setiap menu dan skenario validasi di terminal, serta membaca ulang setiap fungsi agar dapat dijelaskan kembali**.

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

### Interaksi 3 — Penyusunan *Flowchart* Sederhana untuk Rancangan
- **Pertanyaan / Perintah (*Prompt*):** Meminta rancangan *flowchart* yang sederhana untuk level pemula agar tetap mencakup seluruh fitur dan mudah dibuat ulang di draw.io.
- **Ringkasan Keluaran AI:** Menyediakan *flowchart* utama menu `1–7` beserta *flowchart* ringkas *Selection Sort* dan *Linear Search* dalam format Mermaid dan panduan simbol draw.io.
- **Bagian yang Diterima / Diubah / Ditolak:** Menerima versi *flowchart* yang lebih ringkas (menggantikan versi awal yang terlalu rinci) agar sesuai dengan tingkat pemahaman pemula dan mudah dijelaskan pada presentasi.
- **Cara Memeriksa Hasil:** Memastikan setiap cabang pada *flowchart* cocok dengan alur `switch-case`, *Selection Sort*, dan *Linear Search* yang tertulis di `src/main.c`.

---

## Sumber Belajar Lain yang Digunakan
- Dokumentasi dan materi perkuliahan Algoritma dan Pemrograman C (materi `struct`, `array`, fungsi, *Selection Sort*, dan *Linear Search*).
- Referensi standar library C (`stdio.h` dan `string.h`).
