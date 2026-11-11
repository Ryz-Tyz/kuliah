#include <stdio.h>

void copystr(char *nama, char *copy){
    int i =0;
    while (nama[i] != '\0')
    {
        copy[i] = nama[i];
        i++;
    }
    
    
}
// void copystr(char *nama, char *copy){
//     strcpy(copy,nama);
// }

int main(){
    char nama[99];
    char copy[99];
    printf("Masukkan kalimat yang akan dimasukkan "); 
    fgets(nama,sizeof(nama),stdin);
    copystr(nama,copy);
    printf("kalimat awal : %s\nHasil copy : %s\n",nama,copy);
}