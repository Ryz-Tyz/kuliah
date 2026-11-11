#include <stdio.h>

int main (){
    float c,f;
    printf("Konversi Celcius ke Fahrenheit\n");
    printf("Masukkan suhu dalam Celcius : ");
    scanf("%f",&c);
    f = c * 1.8 + 32;
    printf("%.2f derajat Celcius adalah %.2f derajat Fahrenheit",c,f);
    return 0 ;
    
}