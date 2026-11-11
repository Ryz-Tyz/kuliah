#include <stdio.h>

int faktorial(int);
int main(){
    int n;
    printf("Masukkan bilangan : ");
    scanf("%d",&n);
    printf("faktorial dari n = %d adalah = %d",n,faktorial(n));
}

int faktorial(int n){
    int hasil=1;
    for (int i = 1; i <= n; i++)
    {
        hasil*=i;
    }
    
    return hasil;
}