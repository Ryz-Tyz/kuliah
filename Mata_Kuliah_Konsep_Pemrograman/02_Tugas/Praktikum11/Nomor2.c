#include <stdio.h>

int main(){
    int i,n=0;

    printf("Masukkan bilangan : ");
    scanf("%d",&n);
    for ( i = 1; i < n; i+=2)
    {
        if (i % 3 == 0)
        {
            continue;
        } else printf("%d ",i);
        
    }
    
}