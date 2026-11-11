#include <stdio.h>

int pjgstr(char data[]){
    int i=0;
    while (data[i] != '\0')
    {
        i++;
    }
    return i;
}
int main(){
    char data[4];
    printf("Masukkan kalimat : ");
    fgets(data,sizeof(data),stdin);
    printf("Jumlah karakter yang kamu ketik adalah : %d",pjgstr(data));
}