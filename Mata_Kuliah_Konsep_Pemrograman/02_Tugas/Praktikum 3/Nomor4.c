#include <stdio.h>

int main(){
    int a,b,c,d;
    printf("Masukkan nilai a : ");
    scanf("%d",&a);
    printf("Masukkan nilai b : ");
    scanf("%d",&b);
    printf("Masukkan nilai c : ");
    scanf("%d",&c);
    d = (b * b) - (4 * a * c);
    printf("Diskriminan Dari persamaan kuadrat adalah : %d",d);
    return 0;
}