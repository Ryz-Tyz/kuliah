#include <stdio.h>

struct date {
    int day;
    int month;
    int year;
};

int main() {
    struct date today, yesterday;
    int jml_hari[13] = {0, 31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};

    printf("Masukkan tanggal hari ini (dd-mm-yyyy): ");
    scanf("%d-%d-%d", &today.day, &today.month, &today.year);

    // Pengecekan tahun kabisat untuk mengubah Februari menjadi 29 hari
    if ((today.year % 4 == 0 && today.year % 100 != 0) || (today.year % 400 == 0)) {
        jml_hari[2] = 29;
    }

    // Validasi sederhana input tanggal
    if (today.month < 1 || today.month > 12 || today.day < 1 || today.day > jml_hari[today.month]) {
        printf("Tanggal tidak valid!\n");
        return 1;
    }

    // Proses menentukan tanggal kemarin (yesterday)
    yesterday = today;
    yesterday.day--;

    // Jika melewati awal bulan (today.day == 1)
    if (yesterday.day < 1) {
        yesterday.month--;
        // Jika melewati awal tahun (today == 1 Januari)
        if (yesterday.month < 1) {
            yesterday.month = 12;
            yesterday.year--;
        }
        yesterday.day = jml_hari[yesterday.month];
    }

    printf("Tanggal kemarin (yesterday): %02d-%02d-%d\n",
           yesterday.day, yesterday.month, yesterday.year);

    return 0;
}