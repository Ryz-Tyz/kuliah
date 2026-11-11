#include <stdio.h>

int main(){
    int akademik,keterampilan,psikologi;
    printf("masukkan nilai akademik : ");
    scanf("%d",&akademik);
    printf("masukkan nilai keterampilan : ");
    scanf(" %d",&keterampilan);
    printf("masukkan nilai psikologi : ");
    scanf(" %d",&psikologi);
    int nilai = (akademik + keterampilan + psikologi) / 3;
    if (nilai>=75){
        if(akademik > keterampilan || akademik > psikologi){
            printf("Diterima ditempatkan di bagian administrasi");
        }
        else if (keterampilan > akademik && keterampilan > psikologi)
        {
            printf("Diterima ditempatka di bagian produksi");
        } else{
            printf("Diterima ditempatka di bagian pemasaran");
        }
        
    } else printf("anda tidak lulus");
    
    return 0;
}