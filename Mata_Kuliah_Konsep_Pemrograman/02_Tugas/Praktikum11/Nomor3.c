#include <stdio.h>

int main(){
    int i,n=0;

    printf("Masukkan bilangan : ");
    scanf("%d",&n);
    for ( i = 1; i <= n; i+=2)
    {
        if (i % 7 == 0)
        {
            continue;
        } else if (i % 11 == 0)
        {
            continue;
        } else if (i>=100)
        {
            break;
        }else printf("%d ",i);
        
    }
    
}