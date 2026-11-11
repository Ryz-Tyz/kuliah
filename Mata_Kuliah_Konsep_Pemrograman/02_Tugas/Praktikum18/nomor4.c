#include <stdio.h>
#define maks 10

int main(){
    int n,max=0;
    printf("Masukkan jumlah data : ");
    scanf("%d",&n);

    int data[n];
    for (int i = 0; i < n; i++)
    {
        printf("Masukkan data ke-%d : ",i);
        scanf(" %d",&data[i]);
    }

    for (int i = 0; i < n; i++)
    {
        if (data[i]>max)
        {
            max = data[i];
        }
        
    }
    printf("Angka paling besar adalah : %d",max);
}