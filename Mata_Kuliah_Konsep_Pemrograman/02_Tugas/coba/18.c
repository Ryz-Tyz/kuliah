#include <stdio.h>

struct date
{
    int bulan,hari,tahun;
}today;

void bulan(struct date now){
    char *month[]={"tidak valid","januari","februari","maret","april","mei","juni","juli","agustus","september","oktober","november","desember"};

    printf("hari ini tanggal : %s-%d-%d",month[now.bulan],now.hari,now.tahun);
}



int main(){
    
    printf("Masukan tanggal : ");
    scanf("%d-%d-%d",&today.bulan,&today.hari,&today.tahun);
    bulan(today);
}