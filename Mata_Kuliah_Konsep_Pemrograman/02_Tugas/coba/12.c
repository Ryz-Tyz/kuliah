#include <stdio.h>
#include <string.h>
#define maks 99
int main(){
    char kata[maks],tmp;
    int n,j=0;

    printf("Masukkan kalimat :");
    fgets(kata,sizeof(kata),stdin);
    printf("Masukkan n geser :");
    scanf("%d",&n);

    int panjang = strlen(kata);
    for (int i=1 ; i <= n ; i++) {
        tmp = kata[0];
        for (int i = 0; i < panjang - 1; i++) {
            kata[i] = kata[i + 1];
        }
        kata[panjang - 1] = tmp;

        printf("Putaran ke-%d: %s\n", i, kata);
    }
    
}