#include <stdio.h>

int main(){
    char huruf;
    int i=0,bil=0,hasil=0;

    while (huruf != 't')
    {
        i++;
        printf("Masukkan bilangan ke-%d : ", i);
        scanf(" %d",&bil);
        printf("Mau memasukkan data lagi [y/t]? : ");
        scanf(" %c",&huruf);
        hasil += bil;
    }
    printf("Total bilangannya = %d",hasil);
}