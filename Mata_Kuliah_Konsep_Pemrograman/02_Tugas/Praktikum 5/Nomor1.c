#include <stdio.h>

int main(){
    int angka;
    printf("masukkan angka : ");
    scanf("%d",&angka);
    if (angka >= 0)
    {
        printf("angkamu adalah positif");
    } else {
        printf("angkamu adalah negatif");
    }
    return 0 ;
}