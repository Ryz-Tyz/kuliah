#include <stdio.h>
#include <string.h>

int main(){
    int data[10],tmp;

    for (int i = 0; i < 5; i++)
    {
        printf("Masukkan data ke-%d : ",i+1);
        scanf("%d",&data[i]);
    }

    for (int i = 0; i < 5; i++)
    {
        for (int j = i; j < 5; j++)
        {
            if (data[i] % 2 == 1 && data[j] % 2 == 0)
            {
                tmp=data[i];
                data[i]=data[j];
                data[j]=tmp;
            }
            printf(" iterasi ke-%d\n",j);
            for (int k = 0; k < 5; k++)
            {
                printf(" %d",data[k]);
            }
            
        }
        
        
    }
    printf("\n");
    
    for (int i = 0; i < 5; i++)
    {
        printf(" %d ",data[i]);
    }
    
}