#include <stdio.h>

int main(){
    int angka;
    printf("masukkan angka : ");
    scanf("%d",&angka);
    printf("bilangan yang diinputkan adalah %d\n", angka);
    if (angka >= 0)
    {
        printf("angkamu adalah positif");
    } else {
        printf("angkamu adalah negatif");
    }
    return 0 ;
}