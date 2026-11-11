#include <stdio.h>

int main(){
    int bil,i;
    printf("masukkan bilangan : ");
    scanf("%d",&bil);
    for ( i = 1; i <= bil; i++)
    {
        if (bil / i == 1 || bil / 2 == 1 || bil / 3 == 1 || bil / 5 ==1)
        {
            printf("bilangan anda prima");
            break;
        } else if (bil % 2 == 0 || bil % 3 == 0|| bil % 5 == 0 || bil % 7 == 0)
        {
            printf("bilangan anda bukan prima");
            break;
        }
    }
}