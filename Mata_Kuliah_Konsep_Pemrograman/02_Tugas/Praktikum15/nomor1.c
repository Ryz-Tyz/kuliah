#include <stdio.h>

int terbesar(int,int);
int main (){
    int a,b;
    printf("Masukkan bilangan ke-1 :");
    scanf("%d",&a);
    printf("Masukkan bilangan ke-2 :");
    scanf("%d",&b);
    printf("Bilangan terbesar adalah %d ",terbesar(a,b));
}

int terbesar (int a,int b){
    if (a>b)
    {
        return a;
    } else return b;
    
}