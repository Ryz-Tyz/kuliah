#include <stdio.h>

int main(){
    int i,j,n;
    char jawab;
    do
    {
        
        printf("Masukkan bilangan : ");
        scanf("%d",&n);
        for ( i = 1; i <= n; i++)
        {
            printf("\n");
            for ( j = 1; j <= i; j++)
            {
                printf("%d",i);
            }
            
        }
        do
        {
            printf("\nApakah anda ingin keluar? [y/t]");
            scanf(" %c",&jawab);
            if (jawab=='t')
            {
                break;
            }
            
        } while (jawab !='y');
        
    } while (jawab == 't');
    
    
}