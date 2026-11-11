#include <stdio.h>

int is_prime(int n);
int balik_angka(int n);
int digit_pertama(int n);
int main(){
    int rentang1,rentang2,x=1,y=1;
    printf ("Masukkan rentang bilangan : ");
    scanf("%d",&rentang1);
    printf ("Masukkan rentang bilangan : ");
    scanf("%d",&rentang2);

    for (int i = rentang1; i <= rentang2; i++)
    {
        is_prime(i);
        balik_angka(x);
        digit_pertama(y);
        x++;
        y++;
        printf("Ditemukan : %d \nCermin %d",i,x);
    }
    
}

int is_prime(int n) {
    if (n < 2) return 0;
    for (int i = 2; i * i <= n; i++) {
        if (n % i == 0) return 0;
    }
    return 1;
}

int balik_angka(int n) {
    int balik = 0;
    while (n > 0) {
        balik = (balik * 10) + (n % 10);
        n = 10;
    }
    return balik;
}

int digit_pertama(int n) {
    while (n >= 10) {
        n = 10;
    }
    return n;
}
