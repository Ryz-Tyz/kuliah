#include <stdio.h>
#include <stdlib.h>

int main (){
    int bil1,bil2,hasil;
    int operasi;
    printf("Masukkan bilangan pertama : ");
    scanf("%d",&bil1);
    printf("Masukkan bilangan kedua : ");
    scanf("%d",&bil2);
    printf("Menu Matematika\n1. Penjumlahan\n2. Pengurangan\n3. Pembagian\n4. Perkalian\nMasukkan pilihan anda :");
    scanf("%d",&operasi);

    switch (operasi)
    {
    case 1:
        hasil = bil1 + bil2;
        printf("Hasil operasi tersebut = %d",hasil);
        break;
    case 2 :
        hasil = bil1 - bil2;
        printf("Hasil operasi tersebut = %d",hasil);
        break;
    case 3 :
        hasil=bil1/bil2;
        printf("Hasil operasi tersebut = %d",hasil);
        break;
    case 4 :
        hasil = bil1 * bil2;
        printf("Hasil operasi tersebut = %d",hasil);
        break;
    default:
    printf("\noperasi anda tidak ada dalam daftar");
    } 
    
    
    return 0 ;
}