#include <stdio.h>

int main(){
    int jumlah=0,bulan=0;
    float a=0,b=0,c=0;

    printf("Masukkan biaya awal: ");
    scanf("%f",&a);
    printf("Masukkan jumlah menabung tiap bulan: ");
    scanf("%f",&b);
    printf("Masukkan rata-rata kenaikan biaya tiap tahun (%%): ");
    scanf("%f",&c);

    while (jumlah <= a)
    {
        jumlah = jumlah + b;
        bulan++;
        if (bulan % 12 == 0)
        {
            a = a + (a * (c / 100));
        }
    }
    printf("Waktu yang dibutuhkan untuk melunasi biaya haji adalah %d bulan",bulan);

    
}