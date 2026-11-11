#include <stdio.h>

int main(){
    int i,n,hasil=0;

    printf("Masukkan bilangan : ");
    scanf("%d",&n);
    for ( i = 0; i < n; i++)
    {
        hasil += i;
        printf("%d ",hasil);
    }
    
}