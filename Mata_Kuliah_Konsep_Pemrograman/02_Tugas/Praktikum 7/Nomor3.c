#include <stdio.h>
int main(){
    int pilihan,sisi_kubus,panjang_jari_jari,panjang_jari_jari_lingkaran,tinggi_silinder,hasil;
    printf("1. Menghitung volume kubus\n2. Menghitung luas lingkaran\n3. Menghitung volume silinder.\nmasukkan pilihan :");
    scanf("%d",&pilihan);

    switch (pilihan)
    {
    case 1:
        printf("masukkan panjang sisi : ");
        scanf("%d",&sisi_kubus);
        hasil = sisi_kubus * sisi_kubus * sisi_kubus;
        printf("Volume kubus = %d",hasil);
        break;
    case 2:
        printf("masukkan panjang jari-jari lingkaran : ");
        scanf("%d",&panjang_jari_jari);
        hasil = 3.14 * panjang_jari_jari * panjang_jari_jari;
        printf("Luas lingkaran = %d",hasil);
        break;
    case 3:
        printf("masukkan panjang jari-jari lingkaran : ");
        scanf("%d",&panjang_jari_jari_lingkaran);
        printf("masukkan tinggi silinder : ");
        scanf("%d",&tinggi_silinder);
        hasil = 3.14 * panjang_jari_jari_lingkaran * panjang_jari_jari_lingkaran * tinggi_silinder;
        printf("Volume silinder = %d",hasil);
        break;
    
    default: printf("masukkan sesuai pilihan!");
        break;
    }
}