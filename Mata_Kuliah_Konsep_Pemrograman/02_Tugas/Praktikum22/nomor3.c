#include <stdio.h>

int bandingstr1(char *data,char *cek){
    int i=0;
    while (data[i] == cek[i])
    {
        if (data[i] == '\n')
        {
            return 1;
        }
        i++;
    }
    return 0;
}
void samain(char *data){
    for (int i = 0; data[i] != '\0'; i++)
    {
        if (data[i] >= 'A' && data[i] <='Z')
        {
            data[i] += 32;
        }
        
    }
    
}

int main(){
    char data[99], cek[99];
    printf("Masukkan kalimat ke-1 : ");
    fgets(data,sizeof(data),stdin);
    samain(data);
    printf("Masukkan kalimat ke-2 : ");
    fgets(cek,sizeof(cek),stdin);
    samain(cek);
    if (bandingstr1(data,cek) == 1)
    {
        printf("Kalimat ke-1 sama dengan kalimat ke-2");
    }else printf("Kalimat ke-1 tidak sama dengan kalimat ke-2");
    
}