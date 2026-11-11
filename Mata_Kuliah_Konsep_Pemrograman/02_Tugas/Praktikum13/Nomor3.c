#include <stdio.h>

float kuadrat(float);
int main(){
    float bil;
    printf("Masukkan bilangan : ");
    scanf("%f",&bil);

    printf("Hasil %g kuadrat = %g",bil,kuadrat(bil));
}

float kuadrat(float n){
    return n * n;
}