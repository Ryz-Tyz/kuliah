#include <stdio.h>
#include <math.h>

float radian(int sudut){
    float pi=3.14159;
    return sudut/ 180.0 * pi;
}
int main(){
    int sudut[]={0,30,60,90,120,150,180,210,240,270,300,330,360};
    float data[13][3];

    for (int i = 0; i < 13; i++)
    {
        data[i][0]= sin(radian(sudut[i]));
        data[i][1]= cos(radian(sudut[i]));
        data[i][2]= tan(radian(sudut[i]));
    }
printf("X\tSin(x)\tCos(x)\tTan(x)\n");
    for (int i = 0; i < 13; i++)
    {
        printf("%d",sudut[i]);
        for (int j = 0; j < 3; j++)
        {
            printf("\t%.2f",data[i][j]);
        }
        printf("\n");
    }
    
}
