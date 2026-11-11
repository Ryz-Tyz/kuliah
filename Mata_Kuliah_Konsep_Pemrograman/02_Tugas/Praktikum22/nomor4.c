#include <stdio.h>
#include <string.h>

void bandingstr1(char *data,char *cek){
    printf("Perbandingan dengan case sensitive\n");
    if(strcmp(data,cek) == 0){
        printf("kalimat ke-1 sama dengan kalimat ke-2\n");
    } else printf("Kalimat ke-1 tidak sama dengan kalimat ke-2\n");
}
void bandingstr2(char *data,char *cek){
    printf("Perbandingan dengan non-case sensitive\n");
    if(strcasecmp(data,cek) == 0){
        printf("kalimat ke-1 sama dengan kalimat ke-2\n");
    } else printf("Kalimat ke-1 tidak sama dengan kalimat ke-2\n");
}
int main(){
    char data[99], cek[99];
    printf("Masukkan kalimat ke-1 : ");
    fgets(data,sizeof(data),stdin);
    printf("Masukkan kalimat ke-2 : ");
    fgets(cek,sizeof(cek),stdin);
    bandingstr1(data,cek);
    bandingstr2(data,cek);
}