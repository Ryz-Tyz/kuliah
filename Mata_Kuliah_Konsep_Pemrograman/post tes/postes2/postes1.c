#include <stdio.h>
#include <string.h>

void fungsi(int n){
    int x=1,y=0;
    for (int i = 0; i < n ; i++)
    {
        for (int j = 1; j < 4; j++)
        {
            if (y == n)
            {
                break;
            }
            
            
            printf("%d ",x);
            x+=j;  
            y++;

        }
        
    }
    
}

int main(){
    int n;

    printf("Masukkan n :");
    scanf("%d",&n);

    fungsi(n);
    return 0;
}