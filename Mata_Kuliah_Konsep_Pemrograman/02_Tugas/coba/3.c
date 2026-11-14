#include <stdio.h>
#include <string.h>

void balik(char *nama){
    int i=0,j=strlen(nama)-2;
    char tmp;
    while (i<j)
    {
        tmp=nama[i];
        nama[i]=nama[j];
        nama[j]=tmp;
        i++;
        j--;
    }
}

void ubah(char *nama){
    int i=0;
    while (nama[i] != '\n' )
    {
        if (nama[i] >= 'a' && nama[i] <='z')
        {
            nama[i]-=32;
        }
        i++;
    }
    
}
int main(){
    char nama[25];
    printf("masukkan kalimat :");
    fgets(nama,sizeof(nama),stdin);
    ubah(nama);
    balik(nama);
    printf("\nHasil manipulasi : %s",nama);

}
