#include <stdio.h>

int main (){
    int n,a=0;

    printf("Masukkan bilangan untuk membentuk piramida : ");
    scanf("%d",&n);

    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= n - i; j++)
        {
            printf(" ");
        }
        for (int k = 1; k <= 2 * i - 1; k++)
        {
            printf("%d",a);
            a++;
        }
        printf("\n");
    }
    for (int i = n - 1; i > 0; i--)
    {
        for (int j = 1; j <= n - i; j++)
        {
            printf(" ");
        }
        for (int k = 1; k <= 2 * i - 1; k++)
        {
            printf("%d",a);
            a++;
        }
        printf("\n");
    }
    
}