#include <stdio.h>

int main(){
    int jumlah_tiket,tiket3,sisa_tiket,total;

    printf("Masukkan jumlah tiket yang dibeli : ");
    scanf("%d",&jumlah_tiket);
    tiket3 = jumlah_tiket / 3;
    sisa_tiket = jumlah_tiket % 3;
    total = (tiket3 * 100000) + (sisa_tiket * 50000);
    printf("Total harga tiket yang harus dibayar adalah : %d",total);
    return 0;
}