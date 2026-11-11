#include <stdio.h>

int pjgstr(char *data){
    int i=0;
    while (data[i] != '\0' && data[i] != '\n')
    {
        i++;
    }
    return i-1;
}

void balikstr(char data[]){
    int i = pjgstr(data),j=0;
    while (j<i)
    {
        char tmp = data[j];
        data[j]=data[i];
        data[i]=tmp;
        i--;
        j++;
    }
    
}

int main(){
    char data[99];
    printf("Masukkan kalimat : ");
    fgets(data,sizeof(data),stdin);
    printf("Jumlah karakter yang kamu ketik adalah : %d\n",pjgstr(data));
    balikstr(data);
    printf("karakter setelah dibalik : %s",data);
}