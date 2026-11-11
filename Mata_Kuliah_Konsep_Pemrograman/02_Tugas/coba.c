#include <stdio.h>

int main(){

    int bil=0;

    printf("Masukkan bilangan : ");
    scanf("%d",&bil);

    for (int i = 0; i < bil; i++)
    {
        for (int k = 0; k < bil - i; k++)
        {
            printf(" ");
        }
        
        for (int j = 0; j < 2 * i - 1; j++)
        {
            printf("#");
        }
        printf("\n");
    }
    for (int i = bil - 2; i > 0; i--)
    {
        for (int k = 0; k < bil - i; k++)
        {
            printf(" ");
        }
        
        for (int j = 0; j < 2 * i - 1; j++)
        {
            printf("#");
        }
        printf("\n");
    }
    
}