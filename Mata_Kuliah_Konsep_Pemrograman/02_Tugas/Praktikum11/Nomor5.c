#include <stdio.h>

int main(){
    int i,j,n;

    printf("MAsukkan bilangan : ");
    scanf("%d",&n);
    for ( i = 1; i <= n; i++)
    {
        printf("\n");
        for ( j = 1; j <= n; j++)
        {
            printf("%d ",j);
        }
        
    }
    
}