#include <stdio.h>

int main(){
    int bil1,bil2,bil3,max,min,mid;
    printf("Masukkan bil 1 : ");
    scanf("%d",&bil1);
    printf("Masukkan bil 2 : ");
    scanf("%d",&bil2);
    printf("Masukkan bil 3 : ");
    scanf("%d",&bil3);

    if (bil1 > bil2 && bil1 > bil3)
    {
        if (bil2 > bil3)
        {
            mid = bil2;
            min = bil3;
        } else if (bil3 > bil2)
        {
            mid = bil3;
            min = bil2;
        }
        max = bil1;
        
    }
    if (bil2 > bil1 && bil2 > bil3)
    {
        if (bil1 > bil3)
        {
            mid = bil1;
            min = bil3;
        } else if (bil3 > bil1)
        {
            mid = bil3;
            min = bil1;
        }
        
        max = bil2;
        
    }
    if (bil3 > bil2 && bil3 > bil1)
    {
        if (bil2 > bil1)
        {
            mid = bil2;
            min = bil1;
        } else if (bil1 > bil2)
        {
            mid = bil1;
            min = bil2;
        }
        max = bil3;
        
        
    }
    printf("Bilangan dari terkecil adalah : %d %d %d ",min,mid,max);
}