#include <stdio.h>

int main(){
    int jam=0,jumlah_jam=0,konversi_nilai=0;
    float ips=0,IPS=0;
    char nilai;

    for (int i = 1; i <= 5; i++)
    {
        printf("Masukkan nilai mata kuliah %d : ",i);
        scanf(" %d",&nilai);
        getchar();
        printf("Masukkan jam mata kuliah %d : ",i);
        scanf(" %d",&jam);

        switch (nilai)
        {
        case 'a':
        case 'A':
            konversi_nilai = 4;
            break;
        case 'b':
        case 'B':
            konversi_nilai = 3;
            break;
        case 'c':
        case 'C':
            konversi_nilai = 2;
            break;
        case 'd':
        case 'D':
            konversi_nilai = 1;
            break;
        case 'e':
        case 'E':
            konversi_nilai = 0;
            break;
        }
        jumlah_jam = jumlah_jam + jam;
        ips = ips + (konversi_nilai * jam);

    }
    IPS = ips / jumlah_jam;
    printf("%.2f",IPS);
    
}