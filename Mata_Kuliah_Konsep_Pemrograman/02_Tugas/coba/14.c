#include <stdio.h>
#include <string.h>
#define maks 99

int main(){
    char data[maks][maks];
    int x,y,n;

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

    printf("Sebelum :\n");
    for (int i = 0; i < x; i++)
    {
        for (int j = 0; j < y; j++)
        {
            printf(" %d",data[i][j]);
            
        }
        printf("\n");
    }
    
    for (int i = 0; i < x; i++)
    {
        for (int j = 0; j < y; j++)
        {
            data[i][j]+=10;
            
        }
        printf("\n");
    }
    
    printf("Sesudah :\n");
    for (int i = 0; i < x; i++)
    {
        for (int j = 0; j < y; j++)
        {
            printf(" %d",data[i][j]);
            
        }
        printf("\n");
    }

    printf("Masukkan n :");
    scanf("%d",&n);
    for (int i = 0; i < x-1; i++)
    {
        for (int j = 0; j < y; j++)
        {
            int tmp=data[i][j];
            data[i][j]=data[i+1][j];
            data[i+1][j]=tmp;
            
        }
    }

    printf("Sesudah :\n");
    for (int i = 0; i < x; i++)
    {
        for (int j = 0; j < y; j++)
        {
            printf(" %d",data[i][j]);
            
        }
        printf("\n");
    }

}