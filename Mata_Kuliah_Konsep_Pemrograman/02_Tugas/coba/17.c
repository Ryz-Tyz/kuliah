#include <stdio.h>

struct kordinat {
    int x,y;
};

void tukar(struct kordinat *nama){
    int tmp;
    tmp = nama->x;
    nama->x=nama->y;
    nama->y=tmp;
}

int main(){
    struct kordinat posisi;
    printf("Masukkan x :");
    scanf("%d",&posisi.x);
    printf("Masukkan y :");
    scanf("%d",&posisi.y);
    tukar(&posisi);
    printf("x = %d",posisi.x);
    printf("y = %d",posisi.y);
}