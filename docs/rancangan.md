# Rancangan Program: Sistem Pengelolaan Pengeluaran Mahasiswa

## 1. Rancangan Data (`struct` dan Konstanta)
Program menggunakan `MAX_DATA = 50` (memenuhi syarat minimal 20 data) dan anggaran awal `Rp2.000.000` yang dapat diubah oleh pengguna.

```c
#define MAX_DATA 50

struct Pengeluaran {
    char nama[50];
    char kategori[20];
    int nominal;
};
```

Daftar pilihan kategori (dipilih menggunakan nomor agar seragam dan bebas salah ketik):
1. `Makan`
2. `Transport`
3. `Jajan`
4. `Kebutuhan`

---

## 2. Daftar Fungsi (di Luar `main`)

| No. | Nama Fungsi | Tanggung Jawab |
| :--- | :--- | :--- |
| 1 | `bersihkanBuffer()` | Membersihkan sisa karakter newline (`\n`) atau input tidak valid di `stdin` agar tidak mengganggu pembacaan input berikutnya. |
| 2 | `inisialisasiDataContoh(struct Pengeluaran data[], int *jumlah)` | Mengisi 5 data pengeluaran contoh awal untuk demonstrasi program. |
| 3 | `pilihKategori(char tujuan[])` | Menampilkan 4 pilihan kategori bernomor, memvalidasi pilihan `1..4`, lalu menyalin nama kategori ke `tujuan`. |
| 4 | `tambahPengeluaran(struct Pengeluaran data[], int *jumlah)` | Memvalidasi kapasitas array (`< MAX_DATA`), membaca `nama`, memilih `kategori`, memvalidasi `nominal > 0`, lalu menyimpan ke array. |
| 5 | `tampilkanPengeluaran(const struct Pengeluaran data[], int jumlah)` | Menampilkan seluruh data dalam format tabel; menampilkan pesan jika data masih kosong (`jumlah == 0`). |
| 6 | `tampilkanRekapAnggaran(const struct Pengeluaran data[], int jumlah, int anggaran)` | Menghitung total pengeluaran, sisa anggaran (`anggaran - total`), serta status (`Aman` atau `Melebihi Anggaran`). |
| 7 | `ubahAnggaran(int *anggaran)` | Memperbarui nilai anggaran bulanan dengan validasi `nominal > 0`. |
| 8 | `urutkanNominalTerbesar(struct Pengeluaran data[], int jumlah)` | Mengurutkan data berdasarkan `nominal` dari terbesar ke terkecil (*descending*) menggunakan *Selection Sort*, lalu menampilkan hasilnya. |
| 9 | `cariBerdasarkanKategori(const struct Pengeluaran data[], int jumlah)` | Meminta pengguna memilih kategori (nomor `1..4`), mencari semua data yang cocok menggunakan *Linear Search*, lalu menampilkan daftar beserta subtotalnya. |

---

## 3. Alur Program (*Flowchart*)

### *Flowchart* Lengkap Program (draw.io)
![Flowchart Sistem Pencatatan Pengeluaran Mahasiswa](flowchart.png)

### *Flowchart* Alur Utama (Mencakup Semua Menu)
```mermaid
flowchart TD
    A(["Mulai"]) --> B["Siapkan anggaran awal & 5 data contoh"]
    B --> C["Tampilkan Menu (1-7) & Input Pilihan"]
    C --> D{"Pilihan?"}
    D -->|"1"| E["Tambah Pengeluaran<br/>(cek penuh, pilih kategori, cek nominal > 0)"]
    D -->|"2"| F["Tampilkan Daftar Pengeluaran"]
    D -->|"3"| G["Hitung Total & Sisa Anggaran"]
    D -->|"4"| H["Ubah Anggaran Bulanan"]
    D -->|"5"| I["Urutkan Terbesar (Selection Sort)"]
    D -->|"6"| J["Cari Kategori (Linear Search)"]
    D -->|"Selain 1-7"| L["Tampilkan 'Pilihan salah'"]
    D -->|"7"| K(["Selesai"])
    E --> C
    F --> C
    G --> C
    H --> C
    I --> C
    J --> C
    L --> C
```

### *Flowchart* Selection Sort (Sederhana)
```mermaid
flowchart TD
    S1(["Mulai"]) --> S2{"Data kosong?"}
    S2 -->|"Ya"| S3["Tampilkan 'Data masih kosong'"]
    S3 --> S7(["Selesai"])
    S2 -->|"Tidak"| S4["Ambil posisi awal (i = 0)"]
    S4 --> S5["Cari nominal paling besar di sisa data"]
    S5 --> S6["Tukar ke posisi depan (i), lanjut i++"]
    S6 --> S8{"Sudah sampai data terakhir?"}
    S8 -->|"Belum"| S5
    S8 -->|"Sudah"| S9["Tampilkan hasil terurut"]
    S9 --> S7
```

### *Flowchart* Linear Search (Sederhana)
```mermaid
flowchart TD
    L1(["Mulai"]) --> L2{"Data kosong?"}
    L2 -->|"Ya"| L3["Tampilkan 'Data masih kosong'"]
    L3 --> L8(["Selesai"])
    L2 -->|"Tidak"| L4["Pilih kategori yang dicari (1-4)"]
    L4 --> L5["Cek data satu per satu dari awal"]
    L5 --> L6{"Kategori cocok?"}
    L6 -->|"Ya"| L7["Tampilkan data & tambah ke subtotal"]
    L6 -->|"Tidak"| L9["Lanjut ke data berikutnya"]
    L7 --> L9
    L9 --> L10{"Masih ada data?"}
    L10 -->|"Ya"| L5
    L10 -->|"Tidak"| L11["Tampilkan total ditemukan & subtotal"]
    L11 --> L8
```

---

## 4. Kode Non-Final Tahap Rancangan

Kode berikut merupakan cuplikan implementasi pada tahap rancangan. Kode ini dibuat sebelum penyempurnaan validasi input, pengolahan rekap anggaran, *Selection Sort*, dan *Linear Search*. Versi final yang sudah lengkap tersedia di [src/main.c](../src/main.c).

```c
#include <stdio.h>

#define MAX_DATA 50

struct Pengeluaran {
    char nama[50];
    char kategori[20];
    int nominal;
};

int main(void) {
    struct Pengeluaran data[MAX_DATA];
    int jumlah = 0;
    int pilihan = 0;

    do {
        printf("\n=== PENGELOLAAN PENGELUARAN MAHASISWA ===\n");
        printf("1. Tambah Pengeluaran\n");
        printf("2. Tampilkan Pengeluaran\n");
        printf("3. Keluar\n");
        printf("Pilih menu (1-3): ");
        scanf("%d", &pilihan);

        switch (pilihan) {
            case 1:
                if (jumlah >= MAX_DATA) {
                    printf("Kapasitas penuh.\n");
                } else {
                    printf("Nama pengeluaran: ");
                    scanf("%49s", data[jumlah].nama);
                    data[jumlah].nominal = 0;
                    jumlah++;
                    printf("Data percobaan berhasil disimpan.\n");
                }
                break;
            case 2:
                if (jumlah == 0) {
                    printf("Belum ada data pengeluaran.\n");
                } else {
                    for (int i = 0; i < jumlah; i++) {
                        printf("%d. %s\n", i + 1, data[i].nama);
                    }
                }
                break;
            case 3:
                printf("Program selesai.\n");
                break;
            default:
                printf("Pilihan tidak valid.\n");
        }
    } while (pilihan != 3);

    return 0;
}
```

Cuplikan non-final di atas dapat dikompilasi, tetapi belum memuat seluruh fitur final dan belum memiliki validasi input yang lengkap. Setelah tahap rancangan, kode dikembangkan menjadi versi final dengan data contoh, pilihan kategori, validasi `scanf` dan rentang nilai, rekap anggaran, *Selection Sort*, serta *Linear Search*.

---

## 5. Kendala Awal dan Upaya Perbaikan
- **Kendala:** Dalam bahasa C, mencampur `scanf("%d", ...)` untuk membaca angka dengan `fgets(...)` untuk membaca teks nama pengeluaran sering menyebabkan `fgets` terlewati karena karakter *newline* (`\n`) masih tertinggal di *input buffer*. Selain itu, jika pengguna tidak sengaja memasukkan huruf pada menu angka, `scanf` bisa masuk ke *infinite loop*.
- **Upaya Perbaikan:** Membuat fungsi pembantu `bersihkanBuffer()` untuk mengosongkan sisa karakter di `stdin` sampai `\n` atau `EOF`, serta selalu memeriksa nilai kembalian `scanf("%d", ...) == 1` sebelum memproses angka.
