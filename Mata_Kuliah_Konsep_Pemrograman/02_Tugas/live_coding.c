#include <stdio.h>

int main(){

    int bil;

    printf("Masukkan bilangan : ");
    scanf("%d",&bil);
    int j, n=1;
    for (int i = 1; i <= bil; i++)
    {
        
        for (int j = 1; j<= bil; j++)
        {
            printf("%d ",n);
            n++;
            
        }
        
        printf("\n");
    }
    
}
//