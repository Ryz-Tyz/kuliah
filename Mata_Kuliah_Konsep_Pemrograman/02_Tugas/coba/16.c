#include <stdio.h>
#include <string.h>
#define maks 99
int main(){
    char data[maks][3][maks];
    int n;

    printf("Masukkan n: ");
    scanf(" %d",&n);
    getchar();

    data[n][2];
    for (int i = 0; i < n; i++)
    {
        printf("Masukkan data ke-%d : ",i);
        for (int j = 0; j < 3; j++)
        {
            fgets(data[i][j],sizeof(data[i][j]),stdin);
            data[i][j][strcspn(data[i][j],"\n")]='\0';
        }
        
    }

    printf("\nNo\tnama\tkelas\tnilai\n");
    for (int i = 0; i < n; i++)
    {
        printf("%d",i);
        for (int j = 0; j < 3; j++)
        {
            printf("\t%s",data[i][j]);
        }
        printf("\n");
    }
    
    
}