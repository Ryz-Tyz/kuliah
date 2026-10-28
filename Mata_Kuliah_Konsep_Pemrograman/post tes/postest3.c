#include <stdio.h>

int main(){
    int n;

    printf("Masukkan bilangan : ");
    scanf("%d",&n);

    for (int i = 1; i <= n; i++)
    {
        int bil=i;
        printf("%d ",i);
        for (int j = 2; j <= i; j++)
        {
            printf("%d ", bil += bil);
            

        }
        printf("\n");
    }
    
}