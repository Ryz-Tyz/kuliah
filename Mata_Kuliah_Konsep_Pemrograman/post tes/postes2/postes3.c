#include <stdio.h>
#include <string.h>

int hitung(char kata[],char n){
    int x=0;
    for (int i = 0; i < strlen(kata); i++)
    {
        if (kata[i] == n)
        {
            x++;
        }
        
    }
    return x;
}

int main(){
    char kata[99],n;
    

    printf("Masukkan kalimat : ");
    fgets(kata,sizeof(kata),stdin);
    printf("Masukkan huruf yang akan dihitung : ");
    scanf("%c",&n);

    printf("Jumlah huruf %c adalah : %d ",n, hitung(kata,n));

    return 0;
}