#include <stdio.h>

void cetak_daftar(char **p, int jumlah);

int main() {
    char *matkul[] = {"Algoritma", "Struktur Data", "Basis Data", "Sistem Operasi"};
    char **ptr = matkul; // ptr menunjuk ke elemen pertama matkul (&matkul[0])

    cetak_daftar(ptr, 4);

    // Mengakses karakter tertentu menggunakan pergeseran pointer ganda:
    // *(ptr + 1) -> string "Struktur Data", + 9 -> huruf 'D'
    printf("\nHuruf ke-10 pada matkul ke-2: %c\n", *(*(ptr + 1) + 9));

    return 0;
}

void cetak_daftar(char **p, int jumlah) {
    int i;
    for (i = 0; i < jumlah; i++) {
        printf("%d. %s\n", i + 1, *(p + i));
    }
}