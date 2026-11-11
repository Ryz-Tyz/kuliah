#include <stdio.h>

int prima(int);
int main(){
    int n;
    printf("Masukkan bilangan : ");
    scanf("%d",&n);
    if (prima(n) == 1)
    {
        printf("%d adalah bilangan prima",n);
    } else printf("%d adalah bukan prima",n);
    
}

int prima(int n){
    for(int i=2;i <= n;i++){
        if (n % i==0) return 0;
        break;
    }
}