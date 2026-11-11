#include <stdio.h>
#include <math.h>

float radian(float *);

int main(){
    float sudutABC =0,BC=0;
    int AB=0;

    printf("Masukkan besar sudut :");
    scanf("%f",&sudutABC);

    printf("Masukkan panjang sisi : ");
    scanf(" %d",&AB);

    radian(&sudutABC);

    BC= tan(sudutABC) * AB;

    printf("Panjang BC = %.2f meter\n",BC);
    return 0;
}

float radian(float *sudutABC){
    float pi = 3.14159265359;
    *sudutABC = (*sudutABC * pi) / 180;
}