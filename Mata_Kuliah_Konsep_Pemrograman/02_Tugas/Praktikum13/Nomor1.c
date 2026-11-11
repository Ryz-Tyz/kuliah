#include <stdio.h>

void menu();
int main(){
    int bil;
    printf("Masukkan bilangan : ");
    scanf("%d",&bil);
    
    for (int i = 0; i < bil; i++)
    {
        menu();
    }
    
}

void menu(){
    printf("Menu \n1. penjumlahan\n2. pengurangan\n3. perkalian\n4. pembagian\n");
}