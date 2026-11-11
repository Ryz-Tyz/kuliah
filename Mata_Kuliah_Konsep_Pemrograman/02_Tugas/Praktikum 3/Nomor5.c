#include <stdio.h>

int main(){
    float a,b,c,d;
    printf("Masukkan nilai a : ");
    scanf("%f",&a);

    printf("Masukkan nilai b : ");
    scanf("%f",&b);

    printf("Masukkan nilai c : ");
    scanf("%f",&c);

    d = (b * b) - (4 * a * c);
    printf("Diskriminan Dari persamaan kuadrat adalah : %.2f",d);
    return 0;
}