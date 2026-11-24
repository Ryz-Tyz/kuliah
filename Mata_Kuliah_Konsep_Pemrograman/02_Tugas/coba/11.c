#include <stdio.h>

int main(){
    char pesan[100],bersih[100];
    int total=0,i=0,asci=0;
    
    printf("Masukkan pesan : ");
    fgets(pesan,sizeof(pesan),stdin);

    while (pesan[i]!='\0')
    {
        if (pesan[i] >= 'a' && pesan[i] <= 'z')
        {
            pesan[i]-= 32;
        }
        
        if (pesan[i] == ' ' || pesan[i] >= '0' && pesan[i] <= '9') 
        {
            i++;
            continue;
        }
        if (pesan[i] == '#' || pesan [i] == '.') break;
        
        bersih[total]=pesan[i];
        i++;
        asci+=bersih[total];
        total++;
    }
    bersih[total+1]='\0';
    printf("\nPesan bersih : %s ",bersih);
    printf("\nJumlah karakter : %d ",total);
    printf("\nJumlah ascii : %d ",asci);
}