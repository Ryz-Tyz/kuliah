#include <stdio.h>

int main(){
    int rupiah,rp100,rp50,rp20,rp10,rp5,rp2,rp1,rp,sisa;

    printf("masukkan uang anda : ");
    scanf("%d",&rupiah);
    rp100 = rupiah / 100000;
    sisa = rupiah - (rp100 * 100000);
    rp50 = sisa / 50000;
    sisa = sisa - (rp50 * 50000);
    rp20 = sisa / 20000;
    sisa = sisa - (rp20 * 20000);
    rp10 = sisa / 10000;
    sisa = sisa - (rp10 * 10000);
    rp5 = sisa / 5000;
    sisa = sisa - (rp5 * 5000);
    rp2 = sisa / 2000;
    sisa = sisa - (rp2 * 2000);
    rp1 = sisa / 1000;
    sisa = sisa - (rp1 * 1000);
    rp = sisa / 500;
    sisa = sisa - (rp *500);
    printf("%d lembar 100000\n",rp100);
    printf("%d lembar 50000\n",rp50);
    printf("%d lembar 20000\n",rp20);
    printf("%d lembar 10000\n",rp10);
    printf("%d lembar 5000\n",rp5);
    printf("%d lembar 2000\n",rp2);
    printf("%d lembar 1000\n",rp1);
    printf("%d lembar 500\n",rp);
    return 0 ;
}
