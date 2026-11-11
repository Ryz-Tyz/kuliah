#include <stdio.h>

int main(){
    float angka1,angka2,hasil;
    printf("masukkan angka 1 : ");
    scanf("%f",&angka1);
    printf("masukkan angka 2 : ");
    scanf("%f",&angka2);
    if (angka1 == 0 || angka2 == 0)
    {
        printf("Bilangan tidak dapat dibagi dengan 0");
    } else {
        hasil = angka1 / angka2;
        printf("Hasil pembagian antara %.3f dan %.3f = %.3f",angka1,angka2,hasil);
    }
    return 0 ;
}