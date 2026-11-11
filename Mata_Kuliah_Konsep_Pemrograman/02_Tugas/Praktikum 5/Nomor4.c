#include <stdio.h>

int main(){
    int angka1,angka2;
    printf("masukkan angka 1 : ");
    scanf("%d",&angka1);
    printf("masukkan angka 2 : ");
    scanf("%d",&angka2);
    if (angka1 % angka2 == 0)
    {
        printf("Bilangan pertama adalah kelipatan persekutuan bilangan kedua");
    } else {
        printf("Bilangan pertama adalah bukan kelipatan persekutuan bilangan kedua");
    }
    return 0 ;
}