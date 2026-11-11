#include <stdio.h>

int main(){
    int jumlah_karakter=0,jumlah_spasi=0,huruf=0,karakter_tanpa_spasi=0;

    printf("Masukkan kalimat : ");
    while ((huruf=getchar()) != '\n')
    {
        jumlah_karakter++;
        if (huruf == ' ')
        {
            jumlah_spasi++;
        }
        
    }
    karakter_tanpa_spasi = jumlah_karakter - jumlah_spasi;
    printf("Jumlah karakter : %d\n",jumlah_karakter);
    printf("Jumlah karakter tanpa : %d\n",karakter_tanpa_spasi);
    printf("Jumlah spasi : %d\n",jumlah_spasi);
}