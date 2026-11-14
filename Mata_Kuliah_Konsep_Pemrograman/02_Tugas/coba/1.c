#include <stdio.h>
#include <string.h>
#define maks 20
void balik(int n,int *data){
    for (int i = n-1; i >=0; i--)
    {
        printf("\t%d",data[i]);
    }
}

void genap(int n,int *data){
    for (int i = 0; i < n; i++)
    {
        if (data[i] % 2 == 0)
        {
            printf("\t%d (index %d)",data[i],i);
        }
    }
}

void max(int n,int *data){
    int max = data[0];
    for (int i = 0; i < n; i++)
    {
        if (data[i] > max)
        {
            max = data[i];
        }
    }
    printf("\t%d",max);
}

int main(){
    int n,data[maks];

    printf("jumlah data :");
    scanf("%d",&n);
    data[n];
    for (int i = 0; i < n; i++)
    {
        printf("Data ke-%d :",i+1);
        scanf(" %d",&data[i]);
    }
    printf("urutan terbalik : ");
    balik(n,data);
    printf("\nBilangan genap : ");
    genap(n,data);
    printf("\nBilangan terbesar : ");
    max(n,data);
    
}