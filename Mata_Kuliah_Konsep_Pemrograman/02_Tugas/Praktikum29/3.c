#include <stdio.h>
#include <string.h>
#include <ctype.h>

#define MAKS 20

struct pesanan
{
    char kode;
    char jenis[10];
    float harga;
    int qty;
    float jumlah;
};

int main()
{
    struct pesanan daftar[MAKS];
    int i = 0, n = 0;
    char lagi;
    float jumlah_bayar = 0, pajak, total_bayar;

    printf("Toko GFC - Gerobak Fried Chicken\n\n");
    printf("DAFTAR HARGA\n");
    printf("Kode\tJenis\tHarga Per Potong\n");
    printf("D\tDada\tRp. 5000.00\n");
    printf("P\tPaha\tRp. 4000.00\n");
    printf("S\tSayap\tRp. 3000.00\n\n");
    printf("Harga belum termasuk pajak 10%%\n\n");
    printf("Masukkan Pesanan Anda\n");

    do
    {
        printf("Pesanan ke-%d\n", i + 1);
        printf("Jenis [D/P/S]\t: ");
        scanf(" %c", &daftar[i].kode);
        printf("Jumlah\t\t: ");
        scanf("%d", &daftar[i].qty);

        switch (toupper(daftar[i].kode))
        {
        case 'D':
            strcpy(daftar[i].jenis, "DADA");
            daftar[i].harga = 5000.0f;
            break;
        case 'P':
            strcpy(daftar[i].jenis, "PAHA");
            daftar[i].harga = 4000.0f;
            break;
        case 'S':
            strcpy(daftar[i].jenis, "SAYAP");
            daftar[i].harga = 3000.0f;
            break;
        default:
            strcpy(daftar[i].jenis, "INVALID");
            daftar[i].harga = 0.0f;
            break;
        }

        daftar[i].jumlah = daftar[i].harga * daftar[i].qty;
        jumlah_bayar += daftar[i].jumlah;
        i++;

        printf("Ada lagi (y/t) ? ");
        scanf(" %c", &lagi);
        printf("\n");
    } while ((lagi == 'y' || lagi == 'Y') && i < MAKS);

    n = i;
    pajak = 0.10f * jumlah_bayar;
    total_bayar = jumlah_bayar + pajak;

    printf("Nota Belanja Anda :\n");
    printf("\t\tGEROBAK FRIED CHICKEN\n");
    printf("=================================================================\n");
    printf("No\tJenis Potong\tHarga Satuan\tQty\tJumlah Harga\n");
    printf("=================================================================\n");
    for (i = 0; i < n; i++)
    {
        printf("%d\t%-12s\tRp %8.2f\t%d\tRp %9.2f\n",
               i + 1, daftar[i].jenis, daftar[i].harga, daftar[i].qty, daftar[i].jumlah);
    }
    printf("=================================================================\n");
    printf("\t\t\tJumlah bayar\tRp %9.2f\n", jumlah_bayar);
    printf("\t\t\tPajak 10%%\tRp %9.2f\n", pajak);
    printf("\t\t\tTOTAL BAYAR\tRp %9.2f\n", total_bayar);
    printf("\nTERIMA KASIH ATAS KUNJUNGAN ANDA\n");

    return 0;
}