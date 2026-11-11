#include <stdio.h>

int main(){
    char data[10];

    printf("Input menggunakan fgets :");
    fgets(data,sizeof(data),stdin);
    printf("Hasil %s\n",data);

    printf("Input menggunakan scanf :");
    scanf("%s",data);
    printf("Hasil %s\n",data);
    
    getchar();
    printf("Input menggunakan gets :");
    gets(data);
    printf("Hasil %s\n",data);
    
}