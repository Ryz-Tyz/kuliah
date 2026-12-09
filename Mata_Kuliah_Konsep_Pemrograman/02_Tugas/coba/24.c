#include <stdio.h>

#define MAKS 50

int main() {
    int S[MAKS];
    int *p = S; // Pointer menunjuk ke alamat elemen pertama array S (&S[0])
    int n, i;

    printf("Masukkan batas suku ke-n (maks %d): ", MAKS - 1);
    scanf("%d", &n);

    if (n < 0 || n >= MAKS) {
        printf("Nilai n tidak valid!\n");
        return 1;
    }

    // Inisialisasi suku ke-0 (S0 = 0)
    *p = 0;

    // Memproses deret Sn = S(n-1) + n + 1 menggunakan pointer
    for (i = 1; i <= n; i++) {
        *(p + i) = *(p + i - 1) + i + 1;
    }

    // Menampilkan deret menggunakan pointer
    printf("Deret bilangan (S0 s.d. S%d):\n", n);
    for (i = 0; i <= n; i++) {
        printf("%d ", *(p + i));
    }
    printf("\n");

    return 0;
}