#include <stdio.h>

void input(int nilai[],int *jumlah){
    printf("Masukkan jumlah data yang akan dimasukkan : ");
    scanf("%d",jumlah);

    for (int i = 0; i < *jumlah; i++)
    {
        printf("Masukkan data ke-%d : ",i+1);
        scanf(" %d",&nilai[i]);
    }
    
}

int findmax(int nilai[],int jumlah){
    int max = nilai[0];
    for (int i = 0; i < jumlah; i++)
    {
        if (nilai[i]>max)
        {
            max = nilai[i];
        }
        
    }
    return max;
}
int main(){
    int nilai[50];
    int jumlah_data;

    input(nilai,&jumlah_data);

    printf("Nilai terbesar adalah : %d ",findmax(nilai,jumlah_data));
}