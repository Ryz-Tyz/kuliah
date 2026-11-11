#include <stdio.h>

int main(){
    float rupiah, dolar;

    printf("Konversi US Dolar ke rupiah\n");
    printf("Masukkan nominal US Dolar : ");
    scanf("%f",&dolar);
    rupiah = dolar * 17500;
    printf("%.2f$ anda dikonversikan menjadi Rp.%.2f", dolar,rupiah);
    return 0 ;
}
