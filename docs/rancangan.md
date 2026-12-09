# Rancangan Program: Sistem Pengelolaan Pengeluaran Mahasiswa

## 1. Rancangan Data (`struct` dan Konstanta)
Program menggunakan `MAX_DATA = 50` (memenuhi syarat minimal 20 data) dan anggaran awal `Rp2.000.000` yang dapat diubah oleh pengguna.

```c
#define MAX_DATA 50

struct pengeluaran {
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
| 2 | `inisialisasiDataContoh(struct pengeluaran data[], int *jumlah)` | Mengisi 5 data pengeluaran contoh awal untuk demonstrasi program. |
| 3 | `pilihKategori(char tujuan[])` | Menampilkan 4 pilihan kategori bernomor, memvalidasi pilihan `1..4`, lalu menyalin nama kategori ke `tujuan`. |
| 4 | `tambahPengeluaran(struct pengeluaran data[], int *jumlah)` | Memvalidasi kapasitas array (`< MAX_DATA`), membaca `nama`, memilih `kategori`, memvalidasi `nominal > 0`, lalu menyimpan ke array. |
| 5 | `tampilkanPengeluaran(const struct pengeluaran data[], int jumlah)` | Menampilkan seluruh data dalam format tabel; menampilkan pesan jika data masih kosong (`jumlah == 0`). |
| 6 | `tampilkanRekapAnggaran(const struct pengeluaran data[], int jumlah, int anggaran)` | Menghitung total pengeluaran, sisa anggaran (`anggaran - total`), serta status (`Aman` atau `Melebihi Anggaran`). |
| 7 | `ubahAnggaran(int *anggaran)` | Memperbarui nilai anggaran bulanan dengan validasi `nominal > 0`. |
| 8 | `urutkanNominalTerbesar(struct pengeluaran data[], int jumlah)` | Mengurutkan data berdasarkan `nominal` dari terbesar ke terkecil (*descending*) menggunakan *Selection Sort*, lalu menampilkan hasilnya. |
| 9 | `cariBerdasarkanKategori(const struct pengeluaran data[], int jumlah)` | Meminta pengguna memilih kategori (nomor `1..4`), mencari semua data yang cocok menggunakan *Linear Search*, lalu menampilkan daftar beserta subtotalnya. |

---

## 3. Pseudocode Program

### Menu Utama
```text
PROGRAM PengelolaanPengeluaran
DEKLARASI
    data[MAX_DATA] : array of pengeluaran
    jumlah : integer <- 0
    anggaran : integer <- 2000000
    pilihanMuat : integer
    pilihan : integer

ALGORITMA
    ULANGI
        Tampilkan pilihan:
            1. Muat 5 data contoh
            0. Mulai tanpa data
        Baca pilihanMuat
        Bersihkan sisa input
        JIKA input bukan angka ATAU pilihanMuat bukan 0 dan bukan 1
            Tampilkan "Input tidak valid"
    SELAMA pilihanMuat bukan 0 dan bukan 1

    JIKA pilihanMuat = 1
        Panggil inisialisasiDataContoh(data, jumlah)

    ULANGI
        Tampilkan menu 1 sampai 7 dan jumlah data
        Baca pilihan

        JIKA input bukan angka
            Tampilkan "Input harus berupa angka!"
            Bersihkan sisa input
            pilihan <- 0
            LANJUTKAN ke menu

        Bersihkan sisa input
        JIKA pilihan = 1
            Panggil tambahPengeluaran(data, jumlah)
        SELAIN JIKA pilihan = 2
            Panggil tampilkanPengeluaran(data, jumlah)
        SELAIN JIKA pilihan = 3
            Panggil tampilkanRekapAnggaran(data, jumlah, anggaran)
        SELAIN JIKA pilihan = 4
            Panggil ubahAnggaran(anggaran)
        SELAIN JIKA pilihan = 5
            Panggil urutkanNominalTerbesar(data, jumlah)
        SELAIN JIKA pilihan = 6
            Panggil cariBerdasarkanKategori(data, jumlah)
        SELAIN JIKA pilihan = 7
            Tampilkan "Terima kasih! Program selesai."
        SELAIN ITU
            Tampilkan "Pilihan tidak valid! Masukkan angka 1-7."
    SELAMA pilihan bukan 7
SELESAI
```

### Tambah Pengeluaran dan Pilih Kategori
```text
PROSEDUR tambahPengeluaran(data, jumlah)
    JIKA jumlah >= MAX_DATA
        Tampilkan "Kapasitas penuh"
        KEMBALI

    ULANGI
        Baca nama pengeluaran
        JIKA nama kosong
            Tampilkan "Nama tidak boleh kosong!"
    SELAMA nama kosong

    Panggil pilihKategori(kategori)

    ULANGI
        Baca nominal
        Bersihkan sisa input
        JIKA input bukan angka ATAU nominal <= 0
            Tampilkan "Nominal harus berupa angka lebih dari 0!"
    SELAMA input tidak valid

    Simpan nama, kategori, dan nominal ke data[jumlah]
    jumlah <- jumlah + 1
    Tampilkan "Pengeluaran berhasil ditambahkan!"
SELESAI

PROSEDUR pilihKategori(kategori)
    ULANGI
        Tampilkan pilihan kategori 1 sampai 4
        Baca pilihan kategori
        Bersihkan sisa input
        JIKA pilihan bukan angka ATAU di luar 1-4
            Tampilkan pesan kategori tidak valid
    SELAMA pilihan kategori tidak valid

    Simpan nama kategori yang dipilih ke kategori
SELESAI
```

### Ubah Anggaran
```text
PROSEDUR ubahAnggaran(anggaran sebagai referensi)
    ULANGI
        Baca anggaran baru
        Bersihkan sisa input
        JIKA input bukan angka ATAU anggaran baru <= 0
            Tampilkan "Anggaran harus berupa angka lebih dari 0!"
    SELAMA input tidak valid

    anggaran <- anggaran baru
    Tampilkan anggaran baru
SELESAI
```

### Selection Sort (*Descending*)
```text
JIKA jumlah = 0
    Tampilkan "Belum ada data pengeluaran untuk diurutkan."
    KEMBALI

UNTUK i <- 0 SAMPAI jumlah - 2
    indeksMax <- i
    UNTUK j <- i + 1 SAMPAI jumlah - 1
        JIKA data[j].nominal > data[indeksMax].nominal
            indeksMax <- j

    JIKA indeksMax != i
        Tukar data[i] dengan data[indeksMax]

Tampilkan data yang sudah terurut
```

### Linear Search Berdasarkan Kategori
```text
JIKA jumlah = 0
    Tampilkan "Belum ada data pengeluaran untuk dicari."
    KEMBALI

Panggil pilihKategori(kategoriTarget)
ketemu <- 0
subtotal <- 0

UNTUK i <- 0 SAMPAI jumlah - 1
    JIKA data[i].kategori = kategoriTarget
        Tampilkan data[i]
        subtotal <- subtotal + data[i].nominal
        ketemu <- ketemu + 1

JIKA ketemu = 0
    Tampilkan "Tidak ada pengeluaran pada kategori tersebut"
SELAIN ITU
    Tampilkan jumlah transaksi yang ditemukan dan subtotal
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
