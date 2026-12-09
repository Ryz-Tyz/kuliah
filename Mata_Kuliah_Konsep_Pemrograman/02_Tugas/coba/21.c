#include <stdio.h>

int main() {
    static char *namahari[] = {
        "Senin", "Selasa", "Rabu", "Kamis", "Jumat", "Sabtu", "Minggu"
    };
    int i;

    for (i = 0; i < 7; i++) {
        // namahari[i] berisi alamat awal tiap string, %s mencetak hingga '\0'
        printf("Hari ke-%d: %s\n", i + 1, namahari[i]);
    }

    return 0;
}