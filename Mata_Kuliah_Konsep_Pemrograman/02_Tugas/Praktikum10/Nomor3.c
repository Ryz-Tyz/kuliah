#include <stdio.h>

int main(){
    char huruf;
    int i=0,bil=0,hasil=0,min,rata,max;
    while (huruf != 't')
    {
        i++;
        printf("Masukkan bilangan ke-%d : ", i);
        scanf(" %d",&bil);
        printf("Mau memasukkan data lagi [y/t]? : ");
        scanf(" %c",&huruf);
        if (i == 1) {
            max = bil;
            min = bil;
        } else {
            if (bil > max) max = bil;
            if (bil < min) min = bil;
        }
        hasil += bil;
    }
    rata= hasil / (i - 1);
    printf("Total bilangannya = %d\n",hasil);
    printf("Rata-rata = %d\n",rata);
    printf("Maksimum = %d\n",max);
    printf("Minimum = %d\n",min);
}