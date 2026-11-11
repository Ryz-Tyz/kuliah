#include <stdio.h>

int main (){
    int angka,i,m;
    printf("masukkan batasan angka : ");
    scanf("%d",&angka);

    m= 2 * angka;
    for ( i = 1; i <= m; i+=2)
    {
        printf("%d ",i);
    } 
    
}