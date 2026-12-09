#include <stdio.h>

int main() {
    int tgl_lahir[] = {16, 8, 2003};
    int *ptgl, i;

    ptgl = tgl_lahir; // ptgl menunjuk ke &tgl_lahir[0]

    for (i = 0; i < 3; i++) {
        printf("Elemen ke-%d = %d\n", i, *(ptgl + i));
    }

    // Setelah loop selesai, ptgl MASIH menunjuk elemen ke-0 (16)
    printf("Posisi akhir *ptgl = %d\n", *ptgl);

    return 0;
}