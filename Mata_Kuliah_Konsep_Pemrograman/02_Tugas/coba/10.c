#include <stdio.h>

int main (){
    char teks[] = "ALGORITMADANSTRUKTUR";
    char matriks[4][5];
    int i,j,n,k=0;

    for (i = 0; i < 20; i++) {
        matriks[i / 5][i % 5] = teks[i];
        printf("%c", matriks[i / 5][i % 5]);

        if ((i + 1) % 5 == 0) {
            printf("\n");
        } else {
            printf(" ");
        }
    }

    printf("Masukkan n :");
    scanf("%d",&n);

    while (teks[k] != '\0')
    {
        
        for (int j = 0; j < n; j++)
        {
            printf("%c",teks[k]);
            if (teks[k]=='\0')
            {
                break;
            }
            
            k++;
        }
        printf("\n");
    }
    
    
    

    return 0;
}