#include <stdio.h>

void triangular(int );
int main(){
    int bil;

    printf("Masukkan bilangan yang akan di triangularkan : ");
    scanf("%d",&bil);

    triangular(bil);
}

void triangular(int n){
    int i,hasil=0;


    for ( i = n; i > 0; i--)
    {
        hasil += i;
        printf("%d",i);
        if(i>1){
            printf(" + ");
        } else printf(" = %d ",hasil);
    }  
}