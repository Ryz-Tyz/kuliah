#include <stdio.h>

int main(){
    int suhu;
    printf("masukkan suhu benda : ");
    scanf("%d", &suhu);
    
    if (suhu < 0){
        printf("benda berbentuk padat");
    } 
    else if (suhu > 0 && suhu <= 100){
        printf("benda berbentuk cair");
    } else {
        printf("benda berbentuk gas");
    }
    return 0;  
}