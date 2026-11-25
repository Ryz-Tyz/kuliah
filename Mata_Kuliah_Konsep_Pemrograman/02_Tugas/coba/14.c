#include <stdio.h>
#include <string.h>
#define maks 99

int main(){
    char data[maks][maks];
    int x,y;

    printf("Masukkan baris matriks : ");
    scanf("%d",&x);
    printf("Masukkan kolom matriks : ");
    scanf("%d",&y);

    data[x][y];
    for (int i = 0; i < x; i++)
    {
        for (int j = 0; j < y; j++)
        {
            printf("Masukkan isi matriks baris-%d kolom-%d : ",i+1,j+1);
            scanf("%d",&data[i][j]);
        }
        
    }
    for (int i = 0; i < x; i++)
    {
        for (int j = 0; j < y; j++)
        {
            printf(" %d",data[i][j]);
            
        }
        printf("\n");
    }
    
}