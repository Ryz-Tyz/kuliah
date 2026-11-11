#include <stdio.h>

int ganjil(int);
int main(){
    int n;
    printf("Masukkan bilangan : ",n);
    scanf("%d",&n);
    if (ganjil(n) == 1)
    {
        printf("Bilangan anda ganjil");
    } else printf("Bilangan anda genap");
    
}

int ganjil(int n){

    return(n % 2);
}