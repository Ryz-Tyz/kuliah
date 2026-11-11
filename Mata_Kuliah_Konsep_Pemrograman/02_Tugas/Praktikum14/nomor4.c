#include <stdio.h>

float radian(float);
int main(){
    float derajat;
    printf("Masukkan derajat yang akan diubah ke radian : ");
    scanf("%f",&derajat);
    printf("derajat dalam radian : %f",radian(derajat));

}

float radian(float derajat){
    float hasil,PI = 3.14159f;
    hasil = derajat / 180.0f * PI;
    return hasil;
}