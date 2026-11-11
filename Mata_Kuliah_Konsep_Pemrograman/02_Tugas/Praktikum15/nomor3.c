#include <stdio.h>

int tambah(int *,int *);
int main(){
    int a,b;
    printf("Masukkan bilangan ke-1 :");
    scanf("%d",&a);
    printf("Masukkan bilangan ke-2 :");
    scanf("%d",&b);
    tambah(&a,&b);
    printf("bilangan ke-1 : %d\nbilangan ke-2 : %d",a,b);
}

int tambah(int *a, int *b){
    *a+=2;
    *b+=2;
}