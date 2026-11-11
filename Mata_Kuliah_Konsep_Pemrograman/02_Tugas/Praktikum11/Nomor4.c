#include <stdio.h>

int main(){
    int i,n=0,min=0,max=0,bil=0,hasil=0,rata=0;

    printf("Masukkan jumlah nilai yang akan dimasukkan : ");
    scanf("%d",&n);

    for ( i = 0; i < n; i++)
    {
        printf("Masukkan Nilai ke-%d : ",i);
        scanf(" %d",&bil);
        if (i == 1) {
            max = bil;
            min = bil;
        } else {
            if (bil > max) max = bil;
            if (bil < min) min = bil;
        }
        hasil += bil;
    }
    rata= hasil / i;
    printf("Nilai Rata-rata = %d\n",rata);
    printf("Nilai Maksimum = %d\n",max);
    printf("Nilai Minimum = %d\n",min);
}