#include <stdio.h>

int main() {
    int matriks[2][3] = {
        {1, 2, 3},
        {4, 5, 6}
    };
    int (*p)[3]; // Pointer yang menunjuk ke array berisi 3 integer

    p = matriks; // Menunjuk baris ke-0 ({1, 2, 3})

    printf("Baris 0 Kolom 1 = %d\n", *(*(p + 0) + 1)); // 2
    printf("Baris 1 Kolom 2 = %d\n", *(*(p + 1) + 2)); // 6

    return 0;
}