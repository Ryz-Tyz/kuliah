#include <stdio.h>

int main(){
    int bil,total=0,hasil=0;
    printf("Masukkan bilangan : ");
    scanf("%d",&bil);
    for (int i = 1; i <= bil; i++)
    {
        for (int j = 1; j <= bil; j++)
        {
            
            if (i==j || i+j==bil+1)
            {
                printf("# ");
            } else if ((i + j) % 2 == 0)
            {
                hasil = (i*j) % 7;
                printf("%d ", hasil);
            } else if ((i + j) % 2 != 0)
            {
                printf(". ");
            }
            total +=hasil;
            
            
        }
        printf("\n");
    }
    printf("Total nilai angka : %d",total);      
    
}