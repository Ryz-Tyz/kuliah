#include <stdio.h>

int main(){
    int jumlah;
    printf("Masukkan jumlah data : ");
    scanf("%d",&jumlah);
    int nilai[jumlah];
    for (int i = 0; i < jumlah; i++)
    {
        printf("Masukkan data ke-%d :",i+1);
        scanf(" %d",&nilai[i]);
    }

    for (int i = 0; i < jumlah; i++)
    {
        printf("Nilai ke-%d : %d",i+1,nilai[i]);
    }
    
    
}