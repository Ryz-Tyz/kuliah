#include <stdio.h>

float faktorial(int);
float permutasi(int,int);
float kombinasi(int,int);
int main(){
    int n,r;
    printf("Masukkan n : ");
    scanf("%d",&n);
    printf("Masukkan r : ");
    scanf("%d",&r);
    printf("Permutasi = %g\nKombinasi = %g",permutasi(n,r),kombinasi(n,r));
}

float faktorial(int a){
    float hasil=1;
    for (int i = a; i > 0; i--)
    {
        hasil*=i;
    }
    return hasil;    
}

float permutasi(int n,int r){
    float hasil;
    hasil = faktorial(n) / faktorial(n-r);
    return hasil;
}

float kombinasi(int n,int r){
    float hasil;
    hasil = faktorial(n) / faktorial(r) * faktorial(n-r);
    return hasil;
}