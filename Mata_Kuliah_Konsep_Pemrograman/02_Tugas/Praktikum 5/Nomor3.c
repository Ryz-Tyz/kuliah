#include <stdio.h>

int main(){
    int harga;
    printf("masukkan harga : ");
    scanf("%d",&harga);
    if (harga >= 100000)
    {
        harga = harga - (harga * 0.05);
        printf("total belanjaan anda : Rp%d",harga);
    } else {
        printf("total belanjaan anda : Rp%d",harga);
    }
    return 0 ;
}