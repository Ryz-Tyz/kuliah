#include <stdio.h>

int main(){

    int n,i,hasil=0;
    printf("masukkan angka : ");
    scanf("%d",&n);

    for ( i = n; i > 0; i--)
    {
        hasil += i;
        printf("%d",i);
        if(i>1){
            printf(" + ");
        } else printf(" = %d ",hasil);
    }    
}
