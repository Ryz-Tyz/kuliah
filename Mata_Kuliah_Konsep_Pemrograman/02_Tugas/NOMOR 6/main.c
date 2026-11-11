#include <stdio.h>
#include <stdlib.h>

int main()
{
    //nomor 6
    int nilai;
    char predikat;
    printf("Nomor 6\n");
    printf("masukkan Angka :");
    scanf("%d",&nilai);
    fflush(stdin);
    getchar();
    printf("masukkan Huruf :");
    scanf("%c",&predikat);
    printf("Angka kamu adalah %d dengan Huruf %c",nilai,predikat);
    return 0;
}
