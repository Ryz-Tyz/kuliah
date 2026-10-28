#include <stdio.h>

int main(){
    int n,m,total=0;
    printf("Masukkan bilangan n: ");
    scanf("%d",&n);
    printf("Masukkan bilangan m: ");
    scanf("%d",&m);
    for (int i = n; i <= m; i+=n)
    {
        
        printf("%d",i);
        if (i >= 0)
        {
            printf(" + ");
        } else printf(" = ");
        total += i;
    }
    printf("Jumlah kelipatan %d bilangan antara 1 sampai %d adalah %d",n,m,total);
}