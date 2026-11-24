#include <stdio.h>

int main(){
    char kalimat[99],hasil[99],vokal=0;

    printf("Masukkan kalimat :");
    fgets(kalimat,sizeof(kalimat),stdin);
    
    int i=0,j=0;
    do
    {
        if (kalimat[i]== 'a' || kalimat[i]== 'i' || kalimat[i]== 'u' || kalimat[i]== 'e' || kalimat[i]== 'o' || kalimat[i]== 'A'|| kalimat[i]== 'I' || kalimat[i]== 'U' || kalimat[i]== 'E' || kalimat[i]== 'O')
        {
            vokal++;
            i++;
            continue;
        }
        hasil[j]=kalimat[i];
        i++;
        j++;
    } while ( kalimat[i]!='\0');

    printf("Hasil tanpa vokal : %s",hasil);
    printf("vokal dihapus : %d",vokal);

    
}