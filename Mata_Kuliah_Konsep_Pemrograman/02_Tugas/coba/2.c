#include <stdio.h>
#include <string.h>

int main(){
    char nama[25];
    printf("Masukkan nama anda : ");
    fgets(nama,sizeof(nama),stdin);

    printf("Jumlah karakter : %d",strlen(nama)-1);
    printf("\nRata kanan : ");
    printf("[%25s]",nama);
    printf("\nRata kiri : ");
    printf("[%-25s]",nama);
}