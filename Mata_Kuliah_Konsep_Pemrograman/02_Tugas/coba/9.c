#include <stdio.h>
#define MAKS 10

void isi_matriks(int A[MAKS][MAKS], int B[MAKS][MAKS],
                 int baris, int kolom) {
    for (int i = 0; i < baris; i++) {
        printf("Matriks A [%d][0..%d]: ", i, kolom - 1);
        for (int j = 0; j < kolom; j++) {
            scanf("%d", &A[i][j]);
        }
    }

    for (int i = 0; i < baris; i++) {
        printf("Matriks B [%d][0..%d]: ", i, kolom - 1);
        for (int j = 0; j < kolom; j++) {
            scanf("%d", &B[i][j]);
        }
    }
}

void jumlah_matriks(int A[MAKS][MAKS], int B[MAKS][MAKS],
                    int C[MAKS][MAKS], int baris, int kolom) {
    for (int i = 0; i < baris; i++) {
        for (int j = 0; j < kolom; j++) {
            C[i][j] = A[i][j] + B[i][j];
        }
    }
}

void transpose_matriks(int C[MAKS][MAKS], int T[MAKS][MAKS],
                       int baris, int kolom) {
    for (int i = 0; i < baris; i++) {
        for (int j = 0; j < kolom; j++) {
            T[j][i] = C[i][j];
        }
    }
}

void cetak_matriks(int matriks[MAKS][MAKS], int baris, int kolom) {
    for (int i = 0; i < baris; i++) {
        for (int j = 0; j < kolom; j++) {
            printf("%4d", matriks[i][j]);
        }
        printf("\n");
    }
}

int main(void) {
    int A[MAKS][MAKS], B[MAKS][MAKS], C[MAKS][MAKS], T[MAKS][MAKS];
    int baris, kolom;

    printf("Jumlah baris: ");
    if (scanf("%d", &baris) != 1 || baris < 1 || baris > MAKS) {
        printf("Jumlah baris harus antara 1 dan %d.\n", MAKS);
        return 1;
    }

    printf("Jumlah kolom: ");
    if (scanf("%d", &kolom) != 1 || kolom < 1 || kolom > MAKS) {
        printf("Jumlah kolom harus antara 1 dan %d.\n", MAKS);
        return 1;
    }

    isi_matriks(A, B, baris, kolom);
    jumlah_matriks(A, B, C, baris, kolom);
    transpose_matriks(C, T, baris, kolom);

    printf("Hasil Matriks C (A + B):\n");
    cetak_matriks(C, baris, kolom);

    printf("\nHasil Transpose Matriks C (%d x %d):\n", kolom, baris);
    cetak_matriks(T, kolom, baris);

    return 0;
}