#include <stdio.h>

int main(){
    int nilai_angka;
    printf("Masukkan nilai : ");
    scanf("%d",&nilai_angka);
    if (nilai_angka <= 40){
        printf("nilai huruf adalah : E");
    }else if (nilai_angka > 40 && nilai_angka <=55)
    {
        printf("nilai huruf adalah : D");
    }
    else if (nilai_angka > 55 && nilai_angka <=60)
    {
        printf("nilai huruf adalah : C");
    }
    else if (nilai_angka > 60 && nilai_angka <=80)
    {
        printf("nilai huruf adalah : B");
    }
    else if (nilai_angka > 80 && nilai_angka <=100)
    {
        printf("nilai huruf adalah : A");
    } else printf("masukkan nilai dari 1-100!");
}