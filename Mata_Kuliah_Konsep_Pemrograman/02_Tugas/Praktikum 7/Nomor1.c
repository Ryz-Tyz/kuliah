#include <stdio.h>
int main (){
    int bil;
    printf("masukkan bilangan : ");
    scanf("%d",&bil);


    switch (bil)
    {
    case 1:
        printf("minggu");
        break;
    case 2:
        printf("senin");
        break;
    case 3:
        printf("selasa");
        break;
    case 4:
        printf("rabu");
        break;
    case 5:
        printf("kamis");
        break;
    case 6:
        printf("jumat");
        break;
    case 7:
        printf("sabtu");
        break;
    
    default: printf("Hari tidak Valid.");
    }
}