#include <stdio.h>

int main(){
    int bil,nilai=0,hasil=0;

    printf("Masukkan bilangan : ");
    scanf("%d",&bil);
    while (bil != 0)
    {
        hasil = bil % 10;
        bil = bil / 10;
        nilai += hasil;
        if (bil == 0)
        {
            printf("%d = ",hasil);
        } else printf("%d + ",hasil);
        
    }
    
    printf("%d",nilai);
}