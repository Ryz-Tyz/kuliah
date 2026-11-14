#include <stdio.h>
#include <string.h>
#define maks 20
void balik(int n,int *data){
    int tmp,j=0,i=n-1;
    while (i>j)
    {
        tmp = data[j];
        data[j]=data[i];
        data[i]=tmp;
        i--;
        j++;
    }
    
    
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
    balik(n,data);
    printf("urutan terbalik : ");
    for (int i = 0; i < n; i++)
    {
        printf("\t%d",data[i]);
    }
    
}