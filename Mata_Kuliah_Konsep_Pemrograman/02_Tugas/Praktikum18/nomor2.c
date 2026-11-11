#include <stdio.h>

int main()
{
    int bil;
    printf("Masukkan bilangan yang ingin ditampilkan :");
    scanf("%d", &bil);
    long fibonacci[bil];
    for (int i = 0; i < bil; i++)
    {
        if (i<2)
        {
            fibonacci[i]=i;
        }else fibonacci[i] = fibonacci[i-1] + fibonacci[i-2];
        if (fibonacci[i] >= bil)
        {
            break;
        }
        
        printf("%ld ",fibonacci[i]);
    }
}