#include <stdio.h>

int main(){
    int data[4][4] = {
        {1,81,90,62},
        {2,50,83,87},
        {3,89,55,65},
        {4,77,70,92}
    };
    
    printf("No Mhs\tRata-Rata\n");
    for (int i = 0; i < 4; i++)
    {
        float rata = 0;
        // printf("%d",data[i][1] + data[i][2] + data[i][3]);
        rata = (data[i][1] + data[i][2] + data[i][3]) / 3;
        // printf("%d",rata);
        printf("%d \t %.2f ",i+1,rata);
        printf("\n");
    }
    
    

}