#include <stdio.h>

void program1();
void program2();
void program3();
void program4();
void program6();
void program7();
int main(){
    char verif;
    int i=1;
    while ( i<=7)
    {
        if (i%5==0)
        {
            printf("Aapakah anda ingin keluar[y/t] : ");
            scanf(" %c",&verif);
            if (verif == 'y')
            {
                break;
            }
            i++;          
        }
        switch (i)
        {
        case 1:
            program1();
            break;
        case 2:
            program2();
            break;
        case 3:
            program3();
            break;
        case 4:
            program4();
            break;
        case 6:
            program6();
            break;
        case 7:
            program7();
            break;
        }
        i++;
    }
    
}
void program1(){
    char huruf='\0';

    printf("Masukkan kalimat : ");

    while (1)
    {
        scanf("%c",&huruf);
        if (huruf=='\n')
        {
            break;
        }else printf("karakter yang diinput : %c\n",huruf);
        
    }
    
}

void program2(){
    int i,n=0;

    printf("Masukkan bilangan : ");
    scanf("%d",&n);
    for ( i = 1; i < n; i+=2)
    {
        if (i % 3 == 0)
        {
            continue;
        } else printf("%d ",i);
        
    }
    printf("\n");
}
void program3(){
    int i,n=0;

    printf("Masukkan bilangan : ");
    scanf("%d",&n);
    for ( i = 1; i <= n; i+=2)
    {
        if (i % 7 == 0)
        {
            continue;
        } else if (i % 11 == 0)
        {
            continue;
        } else if (i>=100)
        {
            break;
        }else printf("%d ",i);
        
    }
    printf("\n");
    
}
void program4(){
    int i,n=0,min=0,max=0,bil=0,hasil=0,rata=0;

    printf("Masukkan jumlah nilai yang akan dimasukkan : ");
    scanf("%d",&n);

    for ( i = 0; i < n; i++)
    {
        printf("Masukkan Nilai ke-%d : ",i);
        scanf(" %d",&bil);
        if (i == 1) {
            max = bil;
            min = bil;
        } else {
            if (bil > max) max = bil;
            if (bil < min) min = bil;
        }
        hasil += bil;
    }
    rata= hasil / i;
    printf("Nilai Rata-rata = %d\n",rata);
    printf("Nilai Maksimum = %d\n",max);
    printf("Nilai Minimum = %d\n",min);
    printf("\n");
}
void program6(){
    int i,j,n;

    printf("MAsukkan bilangan : ");
    scanf("%d",&n);
    for ( i = 1; i <= n; i++)
    {
        printf("\n");
        for ( j = 1; j <= n; j++)
        {
            printf("%d ",j);
        }
        
    }
    printf("\n");
}
void program7(){
    int i,j,n;

    printf("Masukkan bilangan : ");
    scanf("%d",&n);
    for ( i = 1; i <= n; i++)
    {
        printf("\n");
        for ( j = 1; j <= i; j++)
        {
            printf("%d",i);
        }
        
    }
    printf("\n");
}