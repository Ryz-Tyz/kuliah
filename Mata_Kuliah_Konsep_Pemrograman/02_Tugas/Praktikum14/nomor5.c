#include <stdio.h>

float konversi(int,char,char);
int main(){
    int suhu;
    char asal,tuj;
    printf("Masukkan suhu yang akan diubah: ");
    scanf(" %d",&suhu);
    printf("Masukkan satuan asal: ");
    scanf(" %c",&asal);
    printf("Masukkan satuan tujuan: ");
    scanf(" %c",&tuj);
    printf("Hasil konversi suhu %d %c = %2.f",suhu,asal,konversi(suhu,asal,tuj));

}

float konversi(int suhu,char asal,char tuj){
    switch (tuj)
    {
    case 'c':
    case 'C':
        if (asal == 'F' || asal == 'f')
        {
            return (suhu - 32) * 5/9;
        }else return (5/4*suhu);
        
        break;
    case 'f':
    case 'F':
        if (asal == 'c' || asal == 'C')
        {
            return (suhu * 9/5) + 32;
        }else return (9/4 * suhu) + 32;

    case 'r':
    case 'R':
        if (asal == 'c' || asal == 'C')
        {
            return 4/9 * suhu;
        }else return 4/9 * (suhu - 32);
        break;
    }
}