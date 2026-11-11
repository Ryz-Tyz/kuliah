#include <stdio.h>

int main (){
    int baris,kolom;

    printf("Masukkan baris : ");
    scanf("%d",&baris);
    printf("Masukkan kolom : ");
    scanf("%d",&kolom);
    for (int i = 1; i <= kolom; i++)
    {
        for (int j = 1; j <= baris; j++)
        {
            if (i == 1 || j == baris || i == kolom || j == 1)
            {
                printf(" + ");
            } else printf(" = ");
            
        }
        printf("\n");
    }
    
}