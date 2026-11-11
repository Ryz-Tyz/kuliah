#include <stdio.h>

int main(){
    char huruf='\0';

    printf("Masukkan kalimat : ");

    while (1)
    {
        huruf = getchar();
        if (huruf=='\n')
        {
            break;
        }else printf("karakter yang diinput : %c\n",huruf);
        
    }
    
}