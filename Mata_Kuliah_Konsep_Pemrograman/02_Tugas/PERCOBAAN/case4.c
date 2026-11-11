#include <stdio.h>

int main(){
    int bil;
    printf("Masukkan bilangan : ");
    scanf("%d",&bil);

    for (int i = 0; i < bil; i++)
    {
        for (int j = 0; j <= i; j++)
        {
            printf(" * ");
        }
        printf("\n");
    }
    
}