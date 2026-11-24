#include <stdio.h>
#include <string.h>

int main(){
    char kata[99];
    int panjang,tmp,n;

    printf("Masukkan kata untuk digeser : ");
    fgets(kata,sizeof(kata),stdin);
    kata[strcspn(kata, "\n")] = '\0';

    printf("Masukkan n geser : ");
    scanf("%d",&n);

    panjang = strlen(kata);
    for (int i = 0; i < n; i++)
    {
        tmp = kata[0];
        for (int i = 0; i < panjang - 1; i++)
        {
            kata[i]=kata[i+1];
        }
        kata[panjang - 1] = tmp;
    }
    
    printf("setelah geser %d kali : %s ",n,kata);
}