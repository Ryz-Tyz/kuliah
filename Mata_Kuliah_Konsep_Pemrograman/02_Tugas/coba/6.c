#include <stdio.h>
#include <string.h>
#define maks 15

int main(){
    int a[maks],b[maks],c[maks],n,x=0;
    do
    {
        printf("Masukkan jumlah elemen maks 15 :");
        scanf("%d", &n);
    } while (n>15);

    for (int i = 0; i < n; i++)
    {
        printf("elemen A ke %d : ",i+1);
        scanf("%d",&a[i]);
    }
    for (int i = 0; i < n; i++)
    {
        printf("elemen B ke %d : ",i+1);
        scanf("%d",&b[i]);
    }
    for (int i = 0; i < n; i++)
    {
        c[i] = a[i] + b[n - 1 - i];
        if (c[i]%5 == 0)
        {
            x++;
        }
        
    }
    printf("Array A :");
    for (int i = 0; i < n; i++)
    {
        printf("%4d",a[i]);
    }
    printf("\nArray B :");
    for (int i = 0; i < n; i++)
    {
        printf("%4d",b[i]);
    }
    printf("\nArray C :");
    for (int i = 0; i < n; i++)
    {
        printf("%4d",c[i]);
    }
    printf("\nJumlah kelipatan 5 pada C: %d elemen",x);
    
    
}