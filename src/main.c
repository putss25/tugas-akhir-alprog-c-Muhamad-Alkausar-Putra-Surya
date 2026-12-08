#include <stdio.h>
#include <string.h>

#define MAX_DATA 50

struct pengeluaran {
    char nama[50];
    char kategori[20];
    int nominal;
};
    
void bersihkanBuffer(void) {
    int c;
    while ((c = getchar()) != '\n' && c != EOF) {
    }
}

void inisialisasiDataContoh(struct pengeluaran data[], int *jumlah) {
    strcpy(data[0].nama, "Nasi Ayam Geprek");
    strcpy(data[0].kategori, "Makan");
    data[0].nominal = 18000;

    strcpy(data[1].nama, "Ojek Online Kampus");
    strcpy(data[1].kategori, "Transport");
    data[1].nominal = 15000;

    strcpy(data[2].nama, "Sabun dan Deterjen");
    strcpy(data[2].kategori, "Kebutuhan");
    data[2].nominal = 45000;

    strcpy(data[3].nama, "Makan Siang Warteg");
    strcpy(data[3].kategori, "Makan");
    data[3].nominal = 14000;

    strcpy(data[4].nama, "Isi Bensin Motor");
    strcpy(data[4].kategori, "Transport");
    data[4].nominal = 30000;

    *jumlah = 5;
}

void tampilkanPengeluaran(const struct pengeluaran data[], int jumlah) {
    if (jumlah == 0) {
        printf("\nBelum ada data pengeluaran.\n");
        return;
    }

    printf("\n=== DAFTAR PENGELUARAN ===\n");
    printf("%-4s %-24s %-12s %s\n", "No", "Nama", "Kategori", "Nominal");
    printf("--------------------------------------------------------\n");
    for (int i = 0; i < jumlah; i++) {
        printf("%-4d %-24s %-12s Rp%d\n",
               i + 1, data[i].nama, data[i].kategori, data[i].nominal);
    }
}

void pilihKategori(char tujuan[]) {
    int pil = 0;
    while (1) {
        printf("Pilih Kategori:\n");
        printf("  1. Makan\n");
        printf("  2. Transport\n");
        printf("  3. Jajan\n");
        printf("  4. Kebutuhan\n");
        printf("Pilihan (1-4): ");

        if (scanf("%d", &pil) != 1) {
            printf("Input harus berupa angka 1-4!\n");
            bersihkanBuffer();
            continue;
        }
        bersihkanBuffer();

        if (pil == 1) {
            strcpy(tujuan, "Makan");
            break;
        } else if (pil == 2) {
            strcpy(tujuan, "Transport");
            break;
        } else if (pil == 3) {
            strcpy(tujuan, "Jajan");
            break;
        } else if (pil == 4) {
            strcpy(tujuan, "Kebutuhan");
            break;
        } else {
            printf("Kategori tidak valid! Pilih 1-4.\n");
        }
    }
}

void tambahPengeluaran(struct pengeluaran data[], int *jumlah) {
    if (*jumlah >= MAX_DATA) {
        printf("\nKapasitas penuh! Maksimal %d data.\n", MAX_DATA);
        return;
    }

    printf("\n=== TAMBAH PENGELUARAN ===\n");
    while (1) {
        printf("Nama pengeluaran: ");
        fgets(data[*jumlah].nama, sizeof(data[*jumlah].nama), stdin);
        data[*jumlah].nama[strcspn(data[*jumlah].nama, "\n")] = '\0';

        if (strlen(data[*jumlah].nama) == 0) {
            printf("Nama tidak boleh kosong!\n");
        } else {
            break;
        }
    }

    pilihKategori(data[*jumlah].kategori);

    int nominal = 0;
    while (1) {
        printf("Nominal (Rp): ");
        if (scanf("%d", &nominal) != 1 || nominal <= 0) {
            printf("Nominal harus berupa angka lebih dari 0!\n");
            bersihkanBuffer();
        } else {
            bersihkanBuffer();
            break;
        }
    }

    data[*jumlah].nominal = nominal;
    (*jumlah)++;
    printf("Pengeluaran berhasil ditambahkan!\n");
}

void tampilkanRekapAnggaran(const struct pengeluaran data[], int jumlah, int anggaran) {
    if (jumlah == 0) {
        printf("\nBelum ada data pengeluaran untuk direkap.\n");
        return;
    }

    int total = 0;
    for (int i = 0; i < jumlah; i++) {
        total += data[i].nominal;
    }
    int sisa = anggaran - total;

    printf("\n=== REKAP ANGGARAN BULANAN ===\n");
    printf("Anggaran Bulanan  : Rp%d\n", anggaran);
    printf("Total Pengeluaran : Rp%d\n", total);
    printf("Sisa Anggaran     : Rp%d\n", sisa);
    if (sisa >= 0) {
        printf("Status            : Aman (masih dalam batas anggaran)\n");
    } else {
        printf("Status            : Melebihi anggaran!\n");
    }
}

void ubahAnggaran(int *anggaran) {
    int baru = 0;
    printf("\n=== UBAH ANGGARAN BULANAN ===\n");
    while (1) {
        printf("Masukkan anggaran baru (Rp): ");
        if (scanf("%d", &baru) != 1 || baru <= 0) {
            printf("Anggaran harus berupa angka lebih dari 0!\n");
            bersihkanBuffer();
        } else {
            bersihkanBuffer();
            break;
        }
    }
    *anggaran = baru;
    printf("Anggaran berhasil diubah menjadi Rp%d.\n", *anggaran);
}

void urutkanNominalTerbesar(struct pengeluaran data[], int jumlah) {
    if (jumlah == 0) {
        printf("\nBelum ada data pengeluaran untuk diurutkan.\n");
        return;
    }

    for (int i = 0; i < jumlah - 1; i++) {
        int indeksMax = i;
        for (int j = i + 1; j < jumlah; j++) {
            if (data[j].nominal > data[indeksMax].nominal) {
                indeksMax = j;
            }
        }
        if (indeksMax != i) {
            struct pengeluaran temp = data[i];
            data[i] = data[indeksMax];
            data[indeksMax] = temp;
        }
    }

    printf("\nData berhasil diurutkan dari pengeluaran terbesar:\n");
    tampilkanPengeluaran(data, jumlah);
}

void cariBerdasarkanKategori(const struct pengeluaran data[], int jumlah) {
    if (jumlah == 0) {
        printf("\nBelum ada data pengeluaran untuk dicari.\n");
        return;
    }

    char kategoriTarget[20];
    printf("\n=== CARI PENGELUARAN PER KATEGORI ===\n");
    pilihKategori(kategoriTarget);

    int ketemu = 0;
    int subtotal = 0;

    printf("\nHasil pencarian kategori '%s':\n", kategoriTarget);
    printf("%-4s %-24s %-12s %s\n", "No", "Nama", "Kategori", "Nominal");
    printf("--------------------------------------------------------\n");
    for (int i = 0; i < jumlah; i++) {
        if (strcmp(data[i].kategori, kategoriTarget) == 0) {
            printf("%-4d %-24s %-12s Rp%d\n",
                   ketemu + 1, data[i].nama, data[i].kategori, data[i].nominal);
            subtotal += data[i].nominal;
            ketemu++;
        }
    }

    if (ketemu == 0) {
        printf("Tidak ada pengeluaran pada kategori %s.\n", kategoriTarget);
    } else {
        printf("--------------------------------------------------------\n");
        printf("Ditemukan %d transaksi | Subtotal: Rp%d\n", ketemu, subtotal);
    }
}

int main(void) {
    struct pengeluaran data[MAX_DATA];
    int jumlah = 0;
    int anggaran = 2000000;
    int pilihan = 0;
    int muatContoh = -1;

    while (1) {
        printf("Muat 5 data contoh awal? (1 = Ya, 0 = Mulai kosong): ");
        if (scanf("%d", &muatContoh) != 1 || (muatContoh != 0 && muatContoh != 1)) {
            printf("Input tidak valid! Masukkan 1 atau 0.\n");
            bersihkanBuffer();
        } else {
            bersihkanBuffer();
            break;
        }
    }
    if (muatContoh == 1) {
        inisialisasiDataContoh(data, &jumlah);
    }

    do {
        printf("\n=== PENGELOLAAN PENGELUARAN MAHASISWA ===\n");
        printf("Anggaran Bulanan : Rp%d\n", anggaran);
        printf("Jumlah Data      : %d / %d\n", jumlah, MAX_DATA);
        printf("-----------------------------------------\n");
        printf("1. Tambah Pengeluaran\n");
        printf("2. Tampilkan Semua Pengeluaran\n");
        printf("3. Rekap Total & Sisa Anggaran\n");
        printf("4. Ubah Anggaran Bulanan\n");
        printf("5. Urutkan Pengeluaran Terbesar\n");
        printf("6. Cari Pengeluaran per Kategori\n");
        printf("7. Keluar\n");
        printf("Pilih menu (1-7): ");

        if (scanf("%d", &pilihan) != 1) {
            printf("Input harus berupa angka!\n");
            bersihkanBuffer();
            pilihan = 0;
            continue;
        }
        bersihkanBuffer();

        switch (pilihan) {
            case 1:
                tambahPengeluaran(data, &jumlah);
                break;
            case 2:
                tampilkanPengeluaran(data, jumlah);
                break;
            case 3:
                tampilkanRekapAnggaran(data, jumlah, anggaran);
                break;
            case 4:
                ubahAnggaran(&anggaran);
                break;
            case 5:
                urutkanNominalTerbesar(data, jumlah);
                break;
            case 6:
                cariBerdasarkanKategori(data, jumlah);
                break;
            case 7:
                printf("Terima kasih! Program selesai.\n");
                break;
            default:
                printf("Pilihan tidak valid! Masukkan angka 1-7.\n");
        }
    } while (pilihan != 7);

    return 0;
}
